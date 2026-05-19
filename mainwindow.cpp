#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>
#include <QDebug>
#include <QTableWidget>
#include <QRandomGenerator>
#include <QTableWidgetItem>
#include <QFile>
#include <QJsonDocument>
#include <QJsonObject>
#include <QJsonArray>
#include <QHeaderView>
#include <QDate>
#include <QFileInfo>
#include <utility>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    loadTournamentsFromJson();
    loadStudentsFromJson();
    ui->stackedWidget->setCurrentWidget(ui->welcomePage);
    ui->cbTournamentSport->clear();
    ui->cbTournamentSport->addItem("Football");
    ui->cbTournamentSport->addItem("Basketball");
    ui->cbTournamentSport->addItem("Tennis");
    ui->cbTournamentSport->addItem("Volleyball");
    ui->cbTournamentSport->addItem("Swimming");
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_btnStudent_clicked()
{
    ui->stackedWidget->setCurrentWidget(ui->loginPage);
    loginType = "student";
    qDebug() << "Set login type to student" ;
}


void MainWindow::on_btnManager_clicked()
{
    ui->stackedWidget->setCurrentWidget(ui->loginPage);
    loginType = "manager";
    qDebug() << "Set login type to manager";
}


void MainWindow::on_btnLogin_clicked() {
    QString username = ui->txtUsername->text().trimmed();
    QString password = ui->txtPassword->text().trimmed();

    if (username.isEmpty() || password.isEmpty()) {
        ui->lblLoginStatus->setText("Please enter both ID and email.");
        return;
    }

    if (loginType == "manager") {
        if (username == "admin" && password == "12345") {
            int code = QRandomGenerator::global()->bounded(100000, 999999);
            verificationCode = QString::number(code);
            qDebug() << "MANAGER LOGIN SUCCESS!";
            qDebug() << "Verification Code for Manager:" << verificationCode;

            ui->stackedWidget->setCurrentWidget(ui->registerPage);
        } else {
            ui->lblLoginStatus->setText("Invalid Manager Credentials!");
        }
    }
    else if (loginType == "student") {
        qDebug() << "--- STUDENT LOGIN DEBUG STARTED ---";
        qDebug() << "Input ID (Username):" << username;
        qDebug() << "Input Email (Password):" << password;

        bool loginSuccessful = false;

        for (int i = 0; i < studentList.size(); ++i) {
            if (studentList[i].studentNumber.trimmed() == username &&
                studentList[i].email.trimmed() == password) {

                loginSuccessful = true;
                currentLoggedInStudent = studentList[i];
                break;
            }
        }

        if (loginSuccessful) {
            qDebug() << "LOGIN SUCCESS CONFIRMED!";

            int code = QRandomGenerator::global()->bounded(100000, 999999);
            verificationCode = QString::number(code);
            qDebug() << "YOUR VERIFICATION CODE IS:" << verificationCode;

            // To the verification page
            ui->stackedWidget->setCurrentWidget(ui->registerPage);
        } else {
            qDebug() << "Login FAILED! No match found.";
            ui->lblLoginStatus->setText("Invalid Student Number or Email!");
        }
    }
}

void MainWindow::on_btnVerify_clicked()
{
    QString userInput = ui->txtCode->text();

    if (userInput != verificationCode) {
        ui->lblVerificationStatus->setText("Verification Code is Wrong!");
        return;
    }

    if (loginType == "manager") {
        ui->stackedWidget->setCurrentWidget(ui->ManagerMenuPage);
    }
    else {
        // Find the student info
        QString currentUsername = ui->txtUsername->text().trimmed();
        bool studentFound = false;

        for(int i = 0; i < studentList.size(); i++) {
            if(studentList[i].email.trimmed() == currentUsername) {
                currentLoggedInStudent = studentList[i];
                studentFound = true;
                break;
            }
        }

        if(!studentFound) {
            for(int i = 0; i < studentList.size(); i++) {
                if(studentList[i].name == currentUsername) {
                    currentLoggedInStudent = studentList[i];
                    studentFound = true;
                    break;
                }
            }
        }

        ui->stackedWidget->setCurrentWidget(ui->StudentMenuPage);
    }
}


void MainWindow::on_btnTournamentMenu_clicked()
{
    ui->tableTournamentDetail->setRowCount(0);
    ui->tableParticipants->setRowCount(0);

    // Get the current system date
    QDate today = QDate::currentDate();

    for (const auto &t : tournamentList) {
        // Ensure the format matches what the Manager enters (e.g., "yyyy-MM-dd")
        QDate tDate = QDate::fromString(t.date, "yyyy-MM-dd");

        QTableWidget* targetTable;

        // 2. Date Validation & Comparison
        if (!tDate.isValid()) {
            qDebug() << "Invalid date format for tournament:" << t.name << "Date:" << t.date;
            // Default to active if date is unreadable, or skip
            targetTable = ui->tableTournamentDetail;
        }
        else if (tDate < today) {
            // Tournament date has passed
            targetTable = ui->tableParticipants; // Lower table (Old Tournaments)
        } else {
            // Tournament is today or in the future
            targetTable = ui->tableTournamentDetail; // Upper table (Active Tournaments)
        }

        // 3. Add the data to the selected table
        int row = targetTable->rowCount();
        targetTable->insertRow(row);
        targetTable->setItem(row, 0, new QTableWidgetItem(t.name));
        targetTable->setItem(row, 1, new QTableWidgetItem(t.sport));
        targetTable->setItem(row, 2, new QTableWidgetItem(t.date));
        targetTable->setItem(row, 3, new QTableWidgetItem(QString::number(t.capacity)));
    }

    // Switch to the tournaments view page
    ui->stackedWidget->setCurrentWidget(ui->SeeTournaments);
}


void MainWindow::on_btnAddStudent_clicked()
{
    ui->stackedWidget->setCurrentWidget(ui->AddStudentPage);
}


void MainWindow::on_btnAddTournament_clicked()
{
    ui->stackedWidget->setCurrentWidget(ui->AddTournamentMenuPage);
}


void MainWindow::on_btnRemoveStudent_clicked()
{
    ui->listRemoveStudent->clear();

    for(int i = 0; i < studentList.size(); i++) {
        ui->listRemoveStudent->addItem(studentList[i].name + " " + studentList[i].surname);
    }

    ui->stackedWidget->setCurrentWidget(ui->RemoveStudentPage);
}


void MainWindow::on_btnRemoveTournament_clicked()
{
    ui->listRemoveTournament->setRowCount(0);
    ui->listRemoveTournament->setColumnCount(1);

    for(int i = 0; i < tournamentList.size(); i++) {
        ui->listRemoveTournament->insertRow(i);
        QString info = tournamentList[i].name + " (" + tournamentList[i].sport + ")";
        ui->listRemoveTournament->setItem(i, 0, new QTableWidgetItem(info));
    }

    ui->listRemoveTournament->resizeColumnsToContents();
    ui->stackedWidget->setCurrentWidget(ui->RemoveTournamentPage);
}


void MainWindow::on_btnConfirmAddStudent_clicked()
{
    // Student Number is obligatory
    if (ui->txtStudentName->text().isEmpty() || ui->txtStudentEmail->text().isEmpty() || ui->txtStudentID->text().isEmpty()) {
        ui->lblAddStudentStatus->setText("Name, Email and ID are required!");
        return;
    }

    // New Student
    Student newStudent;
    newStudent.name = ui->txtStudentName->text().trimmed();
    newStudent.surname = ui->txtStudentSurname->text().trimmed();
    newStudent.email = ui->txtStudentEmail->text().trimmed();
    newStudent.studentNumber = ui->txtStudentID->text().trimmed();
    newStudent.password = newStudent.email;

    studentList.append(newStudent);
    saveStudentsToJson();

    ui->txtStudentName->clear();
    ui->txtStudentSurname->clear();
    ui->txtStudentEmail->clear();
    ui->txtStudentID->clear();

    QMessageBox::information(this, "Success", "Student registered with ID: " + newStudent.studentNumber);
    ui->stackedWidget->setCurrentWidget(ui->ManagerMenuPage);
}


void MainWindow::on_btnTournamentConfirmation_clicked() {
    Tournament newT;
    newT.name = ui->txtTournamentName->text();
    newT.sport = ui->cbTournamentSport->currentText();
    newT.date = ui->dateTournamentDate->date().toString("dd.MM.yyyy");
    newT.capacity = ui->sbTournamentParticipant->value();

    if(newT.name.isEmpty()) {
        QMessageBox::warning(this, "Error!", "Please enter a tournament name.");
        return;
    }

    // add to the 1st RAM list
    tournamentList.append(newT);

    saveTournamentsToJson();

    ui->stackedWidget->setCurrentWidget(ui->ManagerMenuPage);
}


void MainWindow::on_btnSeeTournaments_clicked() {
    ui->tableTournamentDetail->setRowCount(0);
    QDate today = QDate::currentDate();

    // Remove expired tournaments from the list
    for (int i = 0; i < tournamentList.size(); ++i) {
        QDate tDate = QDate::fromString(tournamentList[i].date, "yyyy-MM-dd");
        if (tDate.isValid() && tDate < today) {
            tournamentList.removeAt(i);
            --i; // Adjust index after removal
        }
    }

    saveTournamentsToJson();

    for (const auto &t : tournamentList) {
        int row = ui->tableTournamentDetail->rowCount();
        ui->tableTournamentDetail->insertRow(row);
        ui->tableTournamentDetail->setItem(row, 0, new QTableWidgetItem(t.name));
        ui->tableTournamentDetail->setItem(row, 1, new QTableWidgetItem(t.sport));
        ui->tableTournamentDetail->setItem(row, 2, new QTableWidgetItem(t.date));
        ui->tableTournamentDetail->setItem(row, 3, new QTableWidgetItem(QString::number(t.capacity)));
    }

    ui->stackedWidget->setCurrentWidget(ui->SeeTournaments);
}


void MainWindow::on_btnRemoveSelectedStudent_clicked()
{
    int currentRow = ui->listRemoveStudent->currentRow();

    if(currentRow < 0) {
        QMessageBox::warning(this, "Selection Error", "Please select a student to remove.");
        return;
    }

    studentList.removeAt(currentRow);

    ui->listRemoveStudent->takeItem(currentRow);

    QMessageBox::information(this, "Success", "Selected student has been removed.");
    saveStudentsToJson();
}


void MainWindow::on_btnBackFromRemoveTournament_clicked()
{
    ui->stackedWidget->setCurrentWidget(ui->ManagerMenuPage);
}

void MainWindow::on_btnRemoveSelectedTournament_clicked()
{
    int currentRow = ui->listRemoveTournament->currentRow();

    if(currentRow < 0) {
        QMessageBox::warning(this, "Selection Error", "Please select a tournament to remove.");
        return;
    }

    tournamentList.removeAt(currentRow);
    ui->listRemoveTournament->removeRow(currentRow);
    saveTournamentsToJson();

    QMessageBox::information(this, "Success", "Tournament removed.");
}

void MainWindow::on_btnBackFromRemove_clicked()
{
    ui->stackedWidget->setCurrentWidget(ui->ManagerMenuPage);
}

void MainWindow::saveStudentsToJson() {
    QJsonArray studentArray;

    for (const auto &s : studentList) {
        QJsonObject studentObject;
        studentObject["name"] = s.name;
        studentObject["surname"] = s.surname;
        studentObject["email"] = s.email;
        studentObject["password"] = s.password;
        studentObject["studentNumber"] = s.studentNumber;
        studentArray.append(studentObject);
    }

    QJsonDocument doc(studentArray);
    QFile file("students.json");

    if (file.open(QIODevice::WriteOnly)) {
        file.write(doc.toJson());
        file.close();
        qDebug() << "Students saved successfully to:" << QFileInfo(file).absoluteFilePath();
    } else {
        qDebug() << "ERROR: Could not open students.json for writing!";
    }
}

void MainWindow::on_btnBackFromPersonalDetail_clicked()
{
    ui->stackedWidget->setCurrentWidget(ui->StudentMenuPage);
}
void MainWindow::on_btnPersonalDetailMenu_clicked() {
    ui->stackedWidget->setCurrentWidget(ui->SeePersonalDetails);
    ui->lblDetailName->setText("Name: " + currentLoggedInStudent.name);
    ui->lblDetailSurname->setText("Surname: " + currentLoggedInStudent.surname);
    ui->lblDetailID->setText("Student Number: " + currentLoggedInStudent.studentNumber);
    ui->lblDetailEmail->setText("Email: " + currentLoggedInStudent.email);
}


void MainWindow::on_btnBackFromSeeTournaments_clicked()
{
    ui->stackedWidget->setCurrentWidget(ui->StudentMenuPage);
}


void MainWindow::on_btnJoinTournament_clicked()
{
    int currentRow = ui->tableTournamentDetail->currentRow();

    if (currentRow < 0) {
        QMessageBox::warning(this, "Selection Error", "Please select a tournament to join.");
        return;
    }

    if (currentLoggedInStudent.studentNumber.isEmpty()) {
        QMessageBox::critical(this, "Login Error", "No student information found. Please log in again.");
        return;
    }

    bool alreadyJoined = false;
    for (const auto &participant : tournamentList[currentRow].participants) {
        if (participant.studentNumber == currentLoggedInStudent.studentNumber) {
            alreadyJoined = true;
            break;
        }
    }

    if (alreadyJoined) {
        QMessageBox::warning(this, "Already Registered", "You have already joined this tournament!");
        return;
    }

    if (tournamentList[currentRow].participants.size() >= tournamentList[currentRow].capacity)     {
        QMessageBox::warning(this, "Tournament Full", "Sorry, this tournament has reached its maximum capacity.");
        return;
    }
    tournamentList[currentRow].participants.append(currentLoggedInStudent);

    saveTournamentsToJson();

    QMessageBox::information(this, "Success", "Successfully joined " + tournamentList[currentRow].name + "!");
    on_tableTournamentDetail_itemSelectionChanged();
}

void MainWindow::saveTournamentsToJson() {
    QJsonArray tournamentArray;

    for (const auto &t : tournamentList) {
        QJsonObject tObj;
        tObj["name"] = t.name;
        tObj["sport"] = t.sport;
        tObj["date"] = t.date;
        tObj["capacity"] = t.capacity;

        QJsonArray participantArray;
        for (const auto &p : t.participants) {
            QJsonObject pObj;
            pObj["name"] = p.name;
            pObj["surname"] = p.surname;
            pObj["studentNumber"] = p.studentNumber;
            pObj["email"] = p.email;
            participantArray.append(pObj);
        }

        tObj["participants"] = participantArray;
        tournamentArray.append(tObj);
    }

    QJsonDocument doc(tournamentArray);
    QFile file("tournaments.json");
    if (file.open(QIODevice::WriteOnly)) {
        file.write(doc.toJson());
        file.close();
    }
}


void MainWindow::loadTournamentsFromJson() {
    QFile file("tournaments.json");
    if (!file.open(QIODevice::ReadOnly)) {
        qDebug() << "Couldnt find the file.";
        return;
    }

    QByteArray data = file.readAll();
    file.close();

    QJsonDocument doc = QJsonDocument::fromJson(data);
    QJsonArray tournamentArray = doc.array();

    tournamentList.clear();

    for (const auto &val : tournamentArray) {
        QJsonObject obj = val.toObject();
        Tournament t;
        t.name = obj["name"].toString();
        t.sport = obj["sport"].toString();
        t.date = obj["date"].toString();
        t.capacity = obj["capacity"].toInt();

        QJsonArray pArray = obj["participants"].toArray();
        for (const auto &pVal : pArray) {
            QJsonObject pObj = pVal.toObject();
            Student s;
            s.name = pObj["name"].toString();
            s.surname = pObj["surname"].toString();
            s.studentNumber = pObj["studentNumber"].toString();
            s.email = pObj["email"].toString();
            t.participants.append(s);
        }

        tournamentList.append(t);
    }
}


void MainWindow::on_tableTournamentDetail_itemSelectionChanged() {
    // clean the table
    ui->tableParticipants->setRowCount(0);
    int currentRow = ui->tableTournamentDetail->currentRow();
    if (currentRow < 0 || currentRow >= tournamentList.size()) return;

    const QList<Student> &list = tournamentList[currentRow].participants;

    for (const Student &s : list) {
        int row = ui->tableParticipants->rowCount();
        ui->tableParticipants->insertRow(row);

        ui->tableParticipants->setItem(row, 0, new QTableWidgetItem(s.name));
        ui->tableParticipants->setItem(row, 1, new QTableWidgetItem(s.surname));
        ui->tableParticipants->setItem(row, 2, new QTableWidgetItem(s.studentNumber));
        ui->tableParticipants->setItem(row, 3, new QTableWidgetItem(s.email));

        for (int i = 0; i < 4; ++i) {
            if(ui->tableParticipants->item(row, i)) {
                ui->tableParticipants->item(row, i)->setFlags(Qt::ItemIsSelectable | Qt::ItemIsEnabled);
            }
        }
    }
}
void MainWindow::loadStudentsFromJson() {
    QFile file("students.json");
    if (!file.open(QIODevice::ReadOnly)) {
        qDebug() << "No existing students.json found. Starting fresh.";
        return;
    }

    QByteArray data = file.readAll();
    file.close();

    QJsonDocument doc = QJsonDocument::fromJson(data);
    QJsonArray studentArray = doc.array();

    studentList.clear();

    for (int i = 0; i < studentArray.size(); ++i) {
        QJsonObject obj = studentArray[i].toObject();
        Student s;
        s.name = obj["name"].toString();
        s.surname = obj["surname"].toString();
        s.email = obj["email"].toString();
        s.password = obj["password"].toString();
        s.studentNumber = obj["studentNumber"].toString();
        studentList.append(s);
    }

    qDebug() << "Loaded" << studentList.size() << "students from JSON.";
}
