/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.10.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QFrame>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QStackedWidget *stackedWidget;
    QWidget *loginPage;
    QPushButton *btnLogin;
    QLineEdit *txtUsername;
    QLineEdit *txtPassword;
    QLabel *lblLoginStatus;
    QWidget *RemoveStudentPage;
    QListWidget *listRemoveStudent;
    QPushButton *btnRemoveSelectedStudent;
    QPushButton *btnBackFromRemove;
    QLabel *lblRemoveStudent;
    QWidget *RemoveTournamentPage;
    QPushButton *btnBackFromRemoveTournament;
    QTableWidget *listRemoveTournament;
    QPushButton *btnRemoveSelectedTournament;
    QWidget *registerPage;
    QLineEdit *txtCode;
    QPushButton *btnVerify;
    QLabel *lblVerificationStatus;
    QWidget *StudentMenuPage;
    QPushButton *btnTournamentMenu;
    QPushButton *btnPersonalDetailMenu;
    QWidget *SeePersonalDetails;
    QPushButton *btnBackFromPersonalDetail;
    QFrame *frame_2;
    QLabel *lblDetailName;
    QLabel *lblDetailSurname;
    QLabel *lblDetailID;
    QLabel *lblDetailEmail;
    QWidget *ManagerMenuPage;
    QPushButton *btnAddTournament;
    QPushButton *btnRemoveTournament;
    QPushButton *btnAddStudent;
    QPushButton *btnRemoveStudent;
    QWidget *AddTournamentMenuPage;
    QLineEdit *txtTournamentName;
    QComboBox *cbTournamentSport;
    QDateEdit *dateTournamentDate;
    QSpinBox *sbTournamentParticipant;
    QPushButton *btnTournamentConfirmation;
    QWidget *AddStudentPage;
    QLineEdit *txtStudentName;
    QLineEdit *txtStudentSurname;
    QLineEdit *txtStudentDOB;
    QLineEdit *txtStudentProgram;
    QLineEdit *txtStudentEmail;
    QLineEdit *txtStudentPhone;
    QPushButton *btnConfirmAddStudent;
    QLabel *lblAddStudentStatus;
    QLabel *lblStudentName;
    QLabel *lblStudentSurname;
    QLabel *lblStudentDOB;
    QLabel *lblStudentProgram;
    QLabel *lblStudentEmail;
    QLabel *lblStudentNumber;
    QLabel *label;
    QLineEdit *txtStudentID;
    QWidget *SeeTournaments;
    QTableWidget *tableTournamentDetail;
    QPushButton *btnBackFromSeeTournaments;
    QPushButton *btnJoinTournament;
    QTableWidget *tableParticipants;
    QLabel *label_2;
    QWidget *welcomePage;
    QFrame *frame;
    QLabel *lblWelcomeTitle;
    QPushButton *btnStudent;
    QPushButton *btnManager;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(600, 480);
        MainWindow->setMinimumSize(QSize(600, 480));
        MainWindow->setMaximumSize(QSize(600, 480));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        stackedWidget = new QStackedWidget(centralwidget);
        stackedWidget->setObjectName("stackedWidget");
        stackedWidget->setGeometry(QRect(0, 0, 851, 481));
        stackedWidget->setStyleSheet(QString::fromUtf8("background-color: #99ad7a;"));
        loginPage = new QWidget();
        loginPage->setObjectName("loginPage");
        btnLogin = new QPushButton(loginPage);
        btnLogin->setObjectName("btnLogin");
        btnLogin->setGeometry(QRect(200, 260, 211, 51));
        btnLogin->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #2b2b2b;\n"
"    color: white;\n"
"    border-radius: 12px;\n"
"    padding: 10px;\n"
"    font-size: 16px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #1f1f1f;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #141414;\n"
"}\n"
""));
        txtUsername = new QLineEdit(loginPage);
        txtUsername->setObjectName("txtUsername");
        txtUsername->setGeometry(QRect(220, 120, 171, 31));
        txtUsername->setStyleSheet(QString::fromUtf8("background-color: #ffedce"));
        txtPassword = new QLineEdit(loginPage);
        txtPassword->setObjectName("txtPassword");
        txtPassword->setGeometry(QRect(220, 200, 171, 31));
        txtPassword->setStyleSheet(QString::fromUtf8("background-color: #ffedce"));
        txtPassword->setEchoMode(QLineEdit::EchoMode::Password);
        txtPassword->setCursorMoveStyle(Qt::CursorMoveStyle::LogicalMoveStyle);
        lblLoginStatus = new QLabel(loginPage);
        lblLoginStatus->setObjectName("lblLoginStatus");
        lblLoginStatus->setGeometry(QRect(190, 330, 241, 20));
        stackedWidget->addWidget(loginPage);
        RemoveStudentPage = new QWidget();
        RemoveStudentPage->setObjectName("RemoveStudentPage");
        listRemoveStudent = new QListWidget(RemoveStudentPage);
        new QListWidgetItem(listRemoveStudent);
        new QListWidgetItem(listRemoveStudent);
        new QListWidgetItem(listRemoveStudent);
        new QListWidgetItem(listRemoveStudent);
        listRemoveStudent->setObjectName("listRemoveStudent");
        listRemoveStudent->setGeometry(QRect(150, 110, 301, 211));
        btnRemoveSelectedStudent = new QPushButton(RemoveStudentPage);
        btnRemoveSelectedStudent->setObjectName("btnRemoveSelectedStudent");
        btnRemoveSelectedStudent->setGeometry(QRect(280, 280, 100, 32));
        btnBackFromRemove = new QPushButton(RemoveStudentPage);
        btnBackFromRemove->setObjectName("btnBackFromRemove");
        btnBackFromRemove->setGeometry(QRect(270, 390, 100, 32));
        lblRemoveStudent = new QLabel(RemoveStudentPage);
        lblRemoveStudent->setObjectName("lblRemoveStudent");
        lblRemoveStudent->setGeometry(QRect(250, 30, 141, 41));
        stackedWidget->addWidget(RemoveStudentPage);
        RemoveTournamentPage = new QWidget();
        RemoveTournamentPage->setObjectName("RemoveTournamentPage");
        btnBackFromRemoveTournament = new QPushButton(RemoveTournamentPage);
        btnBackFromRemoveTournament->setObjectName("btnBackFromRemoveTournament");
        btnBackFromRemoveTournament->setGeometry(QRect(250, 360, 100, 32));
        listRemoveTournament = new QTableWidget(RemoveTournamentPage);
        if (listRemoveTournament->rowCount() < 3)
            listRemoveTournament->setRowCount(3);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        listRemoveTournament->setVerticalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        listRemoveTournament->setVerticalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        listRemoveTournament->setVerticalHeaderItem(2, __qtablewidgetitem2);
        listRemoveTournament->setObjectName("listRemoveTournament");
        listRemoveTournament->setGeometry(QRect(100, 30, 331, 301));
        btnRemoveSelectedTournament = new QPushButton(RemoveTournamentPage);
        btnRemoveSelectedTournament->setObjectName("btnRemoveSelectedTournament");
        btnRemoveSelectedTournament->setGeometry(QRect(230, 280, 100, 32));
        stackedWidget->addWidget(RemoveTournamentPage);
        registerPage = new QWidget();
        registerPage->setObjectName("registerPage");
        txtCode = new QLineEdit(registerPage);
        txtCode->setObjectName("txtCode");
        txtCode->setGeometry(QRect(250, 140, 151, 31));
        txtCode->setStyleSheet(QString::fromUtf8("background-color: #ffedce"));
        txtCode->setEchoMode(QLineEdit::EchoMode::Password);
        btnVerify = new QPushButton(registerPage);
        btnVerify->setObjectName("btnVerify");
        btnVerify->setGeometry(QRect(250, 190, 151, 41));
        btnVerify->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #2b2b2b;\n"
"    color: white;\n"
"    border-radius: 12px;\n"
"    padding: 10px;\n"
"    font-size: 16px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #1f1f1f;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #141414;\n"
"}\n"
""));
        lblVerificationStatus = new QLabel(registerPage);
        lblVerificationStatus->setObjectName("lblVerificationStatus");
        lblVerificationStatus->setGeometry(QRect(230, 250, 211, 20));
        stackedWidget->addWidget(registerPage);
        StudentMenuPage = new QWidget();
        StudentMenuPage->setObjectName("StudentMenuPage");
        btnTournamentMenu = new QPushButton(StudentMenuPage);
        btnTournamentMenu->setObjectName("btnTournamentMenu");
        btnTournamentMenu->setGeometry(QRect(160, 60, 201, 71));
        btnTournamentMenu->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #2b2b2b;\n"
"    color: white;\n"
"    border-radius: 12px;\n"
"    padding: 10px;\n"
"    font-size: 16px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #1f1f1f;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #141414;\n"
"}\n"
""));
        btnPersonalDetailMenu = new QPushButton(StudentMenuPage);
        btnPersonalDetailMenu->setObjectName("btnPersonalDetailMenu");
        btnPersonalDetailMenu->setGeometry(QRect(160, 200, 201, 71));
        btnPersonalDetailMenu->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #2b2b2b;\n"
"    color: white;\n"
"    border-radius: 12px;\n"
"    padding: 10px;\n"
"    font-size: 16px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #1f1f1f;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #141414;\n"
"}\n"
""));
        stackedWidget->addWidget(StudentMenuPage);
        SeePersonalDetails = new QWidget();
        SeePersonalDetails->setObjectName("SeePersonalDetails");
        btnBackFromPersonalDetail = new QPushButton(SeePersonalDetails);
        btnBackFromPersonalDetail->setObjectName("btnBackFromPersonalDetail");
        btnBackFromPersonalDetail->setGeometry(QRect(230, 360, 100, 32));
        btnBackFromPersonalDetail->setStyleSheet(QString::fromUtf8(""));
        frame_2 = new QFrame(SeePersonalDetails);
        frame_2->setObjectName("frame_2");
        frame_2->setGeometry(QRect(110, 60, 381, 281));
        frame_2->setStyleSheet(QString::fromUtf8("QFrame {\n"
"    background-color: #ffffff;\n"
"    border-radius: 15px;\n"
"    border: 2px solid #d0d0d0;\n"
"}\n"
""));
        frame_2->setFrameShape(QFrame::Shape::StyledPanel);
        frame_2->setFrameShadow(QFrame::Shadow::Raised);
        lblDetailName = new QLabel(frame_2);
        lblDetailName->setObjectName("lblDetailName");
        lblDetailName->setGeometry(QRect(20, 35, 251, 21));
        lblDetailSurname = new QLabel(frame_2);
        lblDetailSurname->setObjectName("lblDetailSurname");
        lblDetailSurname->setGeometry(QRect(20, 86, 231, 20));
        lblDetailID = new QLabel(frame_2);
        lblDetailID->setObjectName("lblDetailID");
        lblDetailID->setGeometry(QRect(20, 136, 251, 20));
        lblDetailEmail = new QLabel(frame_2);
        lblDetailEmail->setObjectName("lblDetailEmail");
        lblDetailEmail->setGeometry(QRect(20, 190, 181, 20));
        stackedWidget->addWidget(SeePersonalDetails);
        ManagerMenuPage = new QWidget();
        ManagerMenuPage->setObjectName("ManagerMenuPage");
        btnAddTournament = new QPushButton(ManagerMenuPage);
        btnAddTournament->setObjectName("btnAddTournament");
        btnAddTournament->setGeometry(QRect(200, 80, 161, 41));
        btnAddTournament->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #2b2b2b;\n"
"    color: white;\n"
"    border-radius: 12px;\n"
"    padding: 10px;\n"
"    font-size: 16px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #1f1f1f;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #141414;\n"
"}\n"
""));
        btnRemoveTournament = new QPushButton(ManagerMenuPage);
        btnRemoveTournament->setObjectName("btnRemoveTournament");
        btnRemoveTournament->setGeometry(QRect(200, 160, 161, 41));
        btnRemoveTournament->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #2b2b2b;\n"
"    color: white;\n"
"    border-radius: 12px;\n"
"    padding: 10px;\n"
"    font-size: 16px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #1f1f1f;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #141414;\n"
"}\n"
""));
        btnAddStudent = new QPushButton(ManagerMenuPage);
        btnAddStudent->setObjectName("btnAddStudent");
        btnAddStudent->setGeometry(QRect(200, 240, 161, 41));
        btnAddStudent->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #2b2b2b;\n"
"    color: white;\n"
"    border-radius: 12px;\n"
"    padding: 10px;\n"
"    font-size: 16px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #1f1f1f;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #141414;\n"
"}\n"
""));
        btnRemoveStudent = new QPushButton(ManagerMenuPage);
        btnRemoveStudent->setObjectName("btnRemoveStudent");
        btnRemoveStudent->setGeometry(QRect(200, 320, 161, 41));
        btnRemoveStudent->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #2b2b2b;\n"
"    color: white;\n"
"    border-radius: 12px;\n"
"    padding: 10px;\n"
"    font-size: 16px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #1f1f1f;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #141414;\n"
"}\n"
""));
        stackedWidget->addWidget(ManagerMenuPage);
        AddTournamentMenuPage = new QWidget();
        AddTournamentMenuPage->setObjectName("AddTournamentMenuPage");
        txtTournamentName = new QLineEdit(AddTournamentMenuPage);
        txtTournamentName->setObjectName("txtTournamentName");
        txtTournamentName->setGeometry(QRect(90, 60, 281, 31));
        cbTournamentSport = new QComboBox(AddTournamentMenuPage);
        cbTournamentSport->setObjectName("cbTournamentSport");
        cbTournamentSport->setGeometry(QRect(90, 130, 281, 21));
        dateTournamentDate = new QDateEdit(AddTournamentMenuPage);
        dateTournamentDate->setObjectName("dateTournamentDate");
        dateTournamentDate->setGeometry(QRect(100, 190, 271, 21));
        sbTournamentParticipant = new QSpinBox(AddTournamentMenuPage);
        sbTournamentParticipant->setObjectName("sbTournamentParticipant");
        sbTournamentParticipant->setGeometry(QRect(130, 240, 61, 41));
        btnTournamentConfirmation = new QPushButton(AddTournamentMenuPage);
        btnTournamentConfirmation->setObjectName("btnTournamentConfirmation");
        btnTournamentConfirmation->setGeometry(QRect(260, 340, 161, 51));
        btnTournamentConfirmation->setStyleSheet(QString::fromUtf8("back"));
        stackedWidget->addWidget(AddTournamentMenuPage);
        AddStudentPage = new QWidget();
        AddStudentPage->setObjectName("AddStudentPage");
        txtStudentName = new QLineEdit(AddStudentPage);
        txtStudentName->setObjectName("txtStudentName");
        txtStudentName->setGeometry(QRect(180, 30, 241, 31));
        txtStudentName->setStyleSheet(QString::fromUtf8("background-color: #ffedce"));
        txtStudentSurname = new QLineEdit(AddStudentPage);
        txtStudentSurname->setObjectName("txtStudentSurname");
        txtStudentSurname->setGeometry(QRect(180, 80, 241, 31));
        txtStudentSurname->setStyleSheet(QString::fromUtf8("background-color: #ffedce"));
        txtStudentDOB = new QLineEdit(AddStudentPage);
        txtStudentDOB->setObjectName("txtStudentDOB");
        txtStudentDOB->setGeometry(QRect(180, 130, 241, 31));
        txtStudentDOB->setStyleSheet(QString::fromUtf8("background-color: #ffedce"));
        txtStudentProgram = new QLineEdit(AddStudentPage);
        txtStudentProgram->setObjectName("txtStudentProgram");
        txtStudentProgram->setGeometry(QRect(180, 180, 241, 31));
        txtStudentProgram->setStyleSheet(QString::fromUtf8("background-color: #ffedce"));
        txtStudentEmail = new QLineEdit(AddStudentPage);
        txtStudentEmail->setObjectName("txtStudentEmail");
        txtStudentEmail->setGeometry(QRect(180, 230, 241, 31));
        txtStudentEmail->setStyleSheet(QString::fromUtf8("background-color: #ffedce"));
        txtStudentPhone = new QLineEdit(AddStudentPage);
        txtStudentPhone->setObjectName("txtStudentPhone");
        txtStudentPhone->setGeometry(QRect(180, 290, 241, 31));
        txtStudentPhone->setStyleSheet(QString::fromUtf8("background-color: #ffedce"));
        btnConfirmAddStudent = new QPushButton(AddStudentPage);
        btnConfirmAddStudent->setObjectName("btnConfirmAddStudent");
        btnConfirmAddStudent->setGeometry(QRect(410, 410, 131, 41));
        btnConfirmAddStudent->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #2b2b2b;\n"
"    color: white;\n"
"    border-radius: 12px;\n"
"    padding: 10px;\n"
"    font-size: 16px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #1f1f1f;\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #141414;\n"
"}\n"
""));
        lblAddStudentStatus = new QLabel(AddStudentPage);
        lblAddStudentStatus->setObjectName("lblAddStudentStatus");
        lblAddStudentStatus->setGeometry(QRect(60, 420, 271, 16));
        lblAddStudentStatus->setStyleSheet(QString::fromUtf8(""));
        lblStudentName = new QLabel(AddStudentPage);
        lblStudentName->setObjectName("lblStudentName");
        lblStudentName->setGeometry(QRect(40, 40, 58, 16));
        lblStudentSurname = new QLabel(AddStudentPage);
        lblStudentSurname->setObjectName("lblStudentSurname");
        lblStudentSurname->setGeometry(QRect(40, 90, 71, 16));
        lblStudentDOB = new QLabel(AddStudentPage);
        lblStudentDOB->setObjectName("lblStudentDOB");
        lblStudentDOB->setGeometry(QRect(40, 140, 61, 16));
        lblStudentProgram = new QLabel(AddStudentPage);
        lblStudentProgram->setObjectName("lblStudentProgram");
        lblStudentProgram->setGeometry(QRect(40, 190, 101, 16));
        lblStudentEmail = new QLabel(AddStudentPage);
        lblStudentEmail->setObjectName("lblStudentEmail");
        lblStudentEmail->setGeometry(QRect(40, 240, 58, 16));
        lblStudentNumber = new QLabel(AddStudentPage);
        lblStudentNumber->setObjectName("lblStudentNumber");
        lblStudentNumber->setGeometry(QRect(40, 300, 111, 16));
        label = new QLabel(AddStudentPage);
        label->setObjectName("label");
        label->setGeometry(QRect(40, 350, 111, 16));
        txtStudentID = new QLineEdit(AddStudentPage);
        txtStudentID->setObjectName("txtStudentID");
        txtStudentID->setGeometry(QRect(180, 340, 241, 31));
        txtStudentID->setStyleSheet(QString::fromUtf8("background-color: #ffedce"));
        stackedWidget->addWidget(AddStudentPage);
        SeeTournaments = new QWidget();
        SeeTournaments->setObjectName("SeeTournaments");
        tableTournamentDetail = new QTableWidget(SeeTournaments);
        if (tableTournamentDetail->columnCount() < 4)
            tableTournamentDetail->setColumnCount(4);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        tableTournamentDetail->setHorizontalHeaderItem(0, __qtablewidgetitem3);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        tableTournamentDetail->setHorizontalHeaderItem(1, __qtablewidgetitem4);
        QTableWidgetItem *__qtablewidgetitem5 = new QTableWidgetItem();
        tableTournamentDetail->setHorizontalHeaderItem(2, __qtablewidgetitem5);
        QTableWidgetItem *__qtablewidgetitem6 = new QTableWidgetItem();
        tableTournamentDetail->setHorizontalHeaderItem(3, __qtablewidgetitem6);
        tableTournamentDetail->setObjectName("tableTournamentDetail");
        tableTournamentDetail->setGeometry(QRect(50, 10, 431, 211));
        btnBackFromSeeTournaments = new QPushButton(SeeTournaments);
        btnBackFromSeeTournaments->setObjectName("btnBackFromSeeTournaments");
        btnBackFromSeeTournaments->setGeometry(QRect(480, 430, 100, 32));
        btnJoinTournament = new QPushButton(SeeTournaments);
        btnJoinTournament->setObjectName("btnJoinTournament");
        btnJoinTournament->setGeometry(QRect(220, 180, 100, 32));
        tableParticipants = new QTableWidget(SeeTournaments);
        if (tableParticipants->columnCount() < 2)
            tableParticipants->setColumnCount(2);
        QTableWidgetItem *__qtablewidgetitem7 = new QTableWidgetItem();
        tableParticipants->setHorizontalHeaderItem(0, __qtablewidgetitem7);
        QTableWidgetItem *__qtablewidgetitem8 = new QTableWidgetItem();
        tableParticipants->setHorizontalHeaderItem(1, __qtablewidgetitem8);
        tableParticipants->setObjectName("tableParticipants");
        tableParticipants->setGeometry(QRect(160, 260, 221, 211));
        label_2 = new QLabel(SeeTournaments);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(240, 230, 81, 16));
        stackedWidget->addWidget(SeeTournaments);
        welcomePage = new QWidget();
        welcomePage->setObjectName("welcomePage");
        frame = new QFrame(welcomePage);
        frame->setObjectName("frame");
        frame->setGeometry(QRect(0, 0, 601, 481));
        frame->setStyleSheet(QString::fromUtf8("/* --- GENEL BUTON AYARLARI --- */\n"
"QPushButton {\n"
"    background-color: #262626; \n"
"    color: white;\n"
"    border-radius: 15px;\n"
"    padding: 15px;\n"
"    border: none;\n"
"    \n"
"    /* \304\260ki butonun da ayn\304\261 boyutta olmas\304\261 i\303\247in sabit geni\305\237lik/y\303\274kseklik */\n"
"    min-width: 250px;\n"
"    max-width: 250px;\n"
"    min-height: 80px;\n"
"}\n"
"\n"
"/* --- STUDENT BUTONU (\303\226zel Boyut) --- */\n"
"/* Qt Creator'da butonun Object Name'i 'btnStudent' olmal\304\261 */\n"
"QPushButton#btnStudent {\n"
"    font-size: 32px !important; /* \304\260stedi\304\237in o b\303\274y\303\274k yaz\304\261 boyutu buras\304\261 */\n"
"    font-weight: bold;\n"
"}\n"
"\n"
"/* --- MANAGER BUTONU (\303\226zel Boyut) --- */\n"
"/* Qt Creator'da butonun Object Name'i 'btnManager' olmal\304\261 */\n"
"QPushButton#btnManager {\n"
"    font-size: 18px !important; \n"
"    font-weight: bold;\n"
"}\n"
"\n"
"/* --- ETK\304\260LE\305\236\304\260MLER --- */\n"
"QPushButton:hover {\n"
""
                        "    background-color: #404040; \n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #000000; \n"
"}\n"
"\n"
"/* --- WELCOME YAZISI --- */\n"
"QLabel#lblWelcomeTitle {\n"
"    color: black;\n"
"    font-size: 40px;\n"
"    font-weight: bold;\n"
"    qproperty-alignment: 'AlignCenter';\n"
"    margin-bottom: 20px;\n"
"}"));
        frame->setFrameShape(QFrame::Shape::StyledPanel);
        frame->setFrameShadow(QFrame::Shadow::Raised);
        lblWelcomeTitle = new QLabel(frame);
        lblWelcomeTitle->setObjectName("lblWelcomeTitle");
        lblWelcomeTitle->setGeometry(QRect(190, 50, 211, 71));
        lblWelcomeTitle->setMinimumSize(QSize(0, 0));
        QFont font;
        font.setFamilies({QString::fromUtf8("Bodoni 72")});
        font.setBold(true);
        font.setItalic(false);
        font.setUnderline(false);
        lblWelcomeTitle->setFont(font);
        lblWelcomeTitle->setStyleSheet(QString::fromUtf8("QLabel#lblWelcomeTitle {\n"
"    color: #1a242f;\n"
"    font-size: 40px;\n"
"    font-weight: bold;\n"
"    margin-bottom: 20px;\n"
"    qproperty-alignment: 'AlignCenter'; /* Yaz\304\261y\304\261 kendi kutusunda ortalar */\n"
"}"));
        lblWelcomeTitle->setTextFormat(Qt::TextFormat::AutoText);
        btnStudent = new QPushButton(frame);
        btnStudent->setObjectName("btnStudent");
        btnStudent->setGeometry(QRect(50, 190, 230, 161));
        btnStudent->setMaximumSize(QSize(280, 16777215));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("Bodoni 72")});
        font1.setBold(true);
        font1.setItalic(false);
        font1.setStrikeOut(false);
        font1.setKerning(true);
        btnStudent->setFont(font1);
        btnStudent->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #262626; /**/\n"
"    color: white;\n"
"    border-radius: 15px;\n"
"    padding: 15px;\n"
"    font-size: 16px;\n"
"    font-weight: bold;\n"
"    border: none;\n"
"    \n"
"    /* Layout i\303\247indeyken boyutlar\304\261n\304\261 korumas\304\261 i\303\247in */\n"
"    min-width: 200px;\n"
"    max-width: 250px;\n"
"    min-height: 50px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #404040; /* Fare gelince \303\247ok hafif grile\305\237sin */\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #000000; /* T\304\261klay\304\261nca tam siyah olsun */\n"
"}\n"
"\n"
"/* Welcome yaz\304\261s\304\261n\304\261 da ortalayal\304\261m */\n"
"QLabel#lblWelcomeTitle {\n"
"    color: black;\n"
"    font-size: 40px;\n"
"    font-weight: bold;\n"
"    qproperty-alignment: 'AlignCenter';\n"
"    margin-bottom: 20px;\n"
" font-size: 26px !important; /* '!important' kesin olarak uygula demektir *}"));
        btnManager = new QPushButton(frame);
        btnManager->setObjectName("btnManager");
        btnManager->setGeometry(QRect(320, 190, 241, 161));
        btnManager->setMaximumSize(QSize(280, 16777215));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("Bodoni 72")});
        font2.setBold(true);
        btnManager->setFont(font2);
        btnManager->setStyleSheet(QString::fromUtf8("QPushButton {\n"
"    background-color: #262626; /**/\n"
"    color: white;\n"
"    border-radius: 15px;\n"
"    padding: 15px;\n"
"    font-size: 16px;\n"
"    font-weight: bold;\n"
"    border: none;\n"
"    \n"
"    /* Layout i\303\247indeyken boyutlar\304\261n\304\261 korumas\304\261 i\303\247in */\n"
"    min-width: 200px;\n"
"    max-width: 250px;\n"
"    min-height: 50px;\n"
"}\n"
"\n"
"QPushButton:hover {\n"
"    background-color: #404040; /* Fare gelince \303\247ok hafif grile\305\237sin */\n"
"}\n"
"\n"
"QPushButton:pressed {\n"
"    background-color: #000000; /* T\304\261klay\304\261nca tam siyah olsun */\n"
"}\n"
"\n"
"/* Welcome yaz\304\261s\304\261n\304\261 da ortalayal\304\261m */\n"
"QLabel#lblWelcomeTitle {\n"
"    color: black;\n"
"    font-size: 40px;\n"
"    font-weight: bold;\n"
"    qproperty-alignment: 'AlignCenter';\n"
"    margin-bottom: 20px;\n"
" font-size: 26px !important; /* '!important' kesin olarak uygula demektir *}"));
        stackedWidget->addWidget(welcomePage);
        MainWindow->setCentralWidget(centralwidget);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        btnLogin->setText(QCoreApplication::translate("MainWindow", "LOGIN", nullptr));
        txtUsername->setPlaceholderText(QCoreApplication::translate("MainWindow", "Username", nullptr));
        txtPassword->setPlaceholderText(QCoreApplication::translate("MainWindow", "Password", nullptr));
        lblLoginStatus->setText(QString());

        const bool __sortingEnabled = listRemoveStudent->isSortingEnabled();
        listRemoveStudent->setSortingEnabled(false);
        QListWidgetItem *___qlistwidgetitem = listRemoveStudent->item(1);
        ___qlistwidgetitem->setText(QCoreApplication::translate("MainWindow", "New Item", nullptr));
        QListWidgetItem *___qlistwidgetitem1 = listRemoveStudent->item(2);
        ___qlistwidgetitem1->setText(QCoreApplication::translate("MainWindow", "New Item", nullptr));
        listRemoveStudent->setSortingEnabled(__sortingEnabled);

        btnRemoveSelectedStudent->setText(QCoreApplication::translate("MainWindow", "REMOVE", nullptr));
        btnBackFromRemove->setText(QCoreApplication::translate("MainWindow", "Back", nullptr));
        lblRemoveStudent->setText(QCoreApplication::translate("MainWindow", "Remove Student", nullptr));
        btnBackFromRemoveTournament->setText(QCoreApplication::translate("MainWindow", "Back", nullptr));
        btnRemoveSelectedTournament->setText(QCoreApplication::translate("MainWindow", "REMOVE", nullptr));
        txtCode->setPlaceholderText(QCoreApplication::translate("MainWindow", "Code", nullptr));
        btnVerify->setText(QCoreApplication::translate("MainWindow", "Verify", nullptr));
        lblVerificationStatus->setText(QString());
        btnTournamentMenu->setText(QCoreApplication::translate("MainWindow", "See Tournaments", nullptr));
        btnPersonalDetailMenu->setText(QCoreApplication::translate("MainWindow", "See Personal Detail", nullptr));
        btnBackFromPersonalDetail->setText(QCoreApplication::translate("MainWindow", "Back", nullptr));
        lblDetailName->setText(QCoreApplication::translate("MainWindow", "\360\237\221\244 Name", nullptr));
        lblDetailSurname->setText(QCoreApplication::translate("MainWindow", "\360\237\221\244 Surname", nullptr));
        lblDetailID->setText(QCoreApplication::translate("MainWindow", " \360\237\216\223 ID", nullptr));
        lblDetailEmail->setText(QCoreApplication::translate("MainWindow", "\342\234\211\357\270\217 Email", nullptr));
        btnAddTournament->setText(QCoreApplication::translate("MainWindow", "Add Tournament", nullptr));
        btnRemoveTournament->setText(QCoreApplication::translate("MainWindow", "Remove Tournament", nullptr));
        btnAddStudent->setText(QCoreApplication::translate("MainWindow", "Add Student", nullptr));
        btnRemoveStudent->setText(QCoreApplication::translate("MainWindow", "Remove Student", nullptr));
        btnTournamentConfirmation->setText(QCoreApplication::translate("MainWindow", "Confirm", nullptr));
        txtStudentName->setText(QString());
        txtStudentSurname->setText(QString());
        txtStudentDOB->setText(QString());
        txtStudentProgram->setText(QString());
        txtStudentEmail->setText(QString());
        txtStudentPhone->setText(QString());
        btnConfirmAddStudent->setText(QCoreApplication::translate("MainWindow", "Confirm", nullptr));
        lblAddStudentStatus->setText(QString());
        lblStudentName->setText(QCoreApplication::translate("MainWindow", "Name:", nullptr));
        lblStudentSurname->setText(QCoreApplication::translate("MainWindow", "Surname: ", nullptr));
        lblStudentDOB->setText(QCoreApplication::translate("MainWindow", "Birthday:", nullptr));
        lblStudentProgram->setText(QCoreApplication::translate("MainWindow", "Study Program:", nullptr));
        lblStudentEmail->setText(QCoreApplication::translate("MainWindow", "Email:", nullptr));
        lblStudentNumber->setText(QCoreApplication::translate("MainWindow", "Phone Number:", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "Student Number:", nullptr));
        QTableWidgetItem *___qtablewidgetitem = tableTournamentDetail->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("MainWindow", "Name", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = tableTournamentDetail->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("MainWindow", "Sport", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = tableTournamentDetail->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("MainWindow", "Date", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = tableTournamentDetail->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("MainWindow", "Capacity", nullptr));
        btnBackFromSeeTournaments->setText(QCoreApplication::translate("MainWindow", "Back", nullptr));
        btnJoinTournament->setText(QCoreApplication::translate("MainWindow", "Join", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = tableParticipants->horizontalHeaderItem(0);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("MainWindow", "Name", nullptr));
        QTableWidgetItem *___qtablewidgetitem5 = tableParticipants->horizontalHeaderItem(1);
        ___qtablewidgetitem5->setText(QCoreApplication::translate("MainWindow", "Surname", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Participants", nullptr));
        lblWelcomeTitle->setText(QCoreApplication::translate("MainWindow", "Welcome", nullptr));
        btnStudent->setText(QCoreApplication::translate("MainWindow", "Student", nullptr));
        btnManager->setText(QCoreApplication::translate("MainWindow", "Manager", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
