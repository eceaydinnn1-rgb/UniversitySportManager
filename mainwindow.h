#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QRandomGenerator>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    struct Student {
        QString name;
        QString surname;
        QString email;
        QString password;
        QString studentNumber;
    };

    struct Tournament {
        QString name;
        QString sport;          // Spor dalı
        QString date;           // "dd.MM.yyyy"
        int capacity;           // Maksimum kontenjan
        QList<Student> participants; // Katılan öğrenciler
    };


    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;

    QString loginType;
    QString verificationCode;


private slots:
    void on_btnStudent_clicked();

    void on_btnManager_clicked();

    void on_btnLogin_clicked();

    void on_btnVerify_clicked();

    void on_btnTournamentMenu_clicked();

    void on_btnAddStudent_clicked();

    void on_btnAddTournament_clicked();

    void on_btnRemoveStudent_clicked();

    void on_btnRemoveTournament_clicked();

    void on_btnConfirmAddStudent_clicked();

    void on_btnTournamentConfirmation_clicked();

    void on_btnSeeTournaments_clicked();

    void on_btnRemoveSelectedStudent_clicked();

    void on_btnBackFromRemoveTournament_clicked();

    void on_btnRemoveSelectedTournament_clicked();

    void on_btnBackFromRemove_clicked();

    void on_btnBackFromPersonalDetail_clicked();

    void on_btnPersonalDetailMenu_clicked();

    void saveTournamentsToJson();

    void on_btnBackFromSeeTournaments_clicked();

    void on_btnJoinTournament_clicked();

    void saveStudentsToJson();

    void loadStudentsFromJson();

    void on_tableTournamentDetail_itemSelectionChanged();

    void loadTournamentsFromJson();

private:
    Ui::MainWindow *ui;
    QList<Student> studentList;
    QList<Tournament> tournamentList;
    Student currentLoggedInStudent;
};
#endif // MAINWINDOW_H
