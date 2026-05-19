#include <iostream>
#include <string>
#include "Student.h"
#include "Tournament.h"
#include "Registration.h"
#include "utils.h"
using namespace std;

void studentMenu(int studentId);
void managerMenu();

int main() {
    int choice;

    while (true) {
        cout << "\n=== UNIVERSITY SPORTS CLUB ===\n";
        cout << "1) Student Login\n";
        cout << "2) Manager Login\n";
        cout << "3) Exit\n";
        cout << "Select: ";
        cin >> choice;
// Student Login
        if (choice == 1) {
            int id;
            string password;

            cout << "Student ID: ";
            cin >> id;
            cout << "Password: ";
            cin >> password;

            if (validateStudent(id, password.c_str())) {
                 studentMenu(id);
            } else {
                    cout << "Invalid student login.\n";
            }
        }

        else if (choice == 2) {
            string user, pass;
            cout << "Manager username: ";
            cin >> user;
            cout << "Password: ";
            cin >> pass;

            if (user == "admin" && pass == "1234") {
                managerMenu();
            } else {
                cout << "Invalid manager login.\n";
            }
        }

        else if (choice == 3) {
            cout << "Goodbye!\n";
            break;
        }

        else {
            cout << "Invalid choice.\n";
        }
    }

    return 0;
}

// Student Menu
void studentMenu(int studentId) {
    int choice;

    while (true) {
        cout << "\n=== STUDENT MENU ===\n";
        cout << "1) See Tournaments\n";
        cout << "2) See Old Tournaments\n";
        cout << "3) Update Personal Details\n";
        cout << "4) Register to Tournament\n";
        cout << "5) My Registrations\n";
        cout << "6) Cancel Registration\n";
        cout << "7) Logout\n";
        cout << "Select: ";
        cin >> choice;

        if (choice == 1) showTournaments(studentId);
        else if (choice == 2) showOldTournaments(studentId);
        else if (choice == 3) updateStudentDetails(studentId);
        else if (choice == 4) registerStudentToTournament(studentId);
        else if (choice == 5) showMyRegistrations(studentId);
        else if (choice == 6) cancelRegistration(studentId);
        else if (choice == 7) break;
        else cout << "Invalid choice.\n";
    }
}
// Manager Menu
void managerMenu() {
    int choice;

    while (true) {
        cout << "\n=== MANAGER MENU ===\n";
        cout << "1) Add Tournament\n";
        cout << "2) Remove Tournament\n";
        cout << "3) Add Student\n";
        cout << "4) Remove Student\n";
        cout << "5) Show Students\n";
        cout << "6) Show Students in Tournament\n";
        cout << "7) Logout\n";
        cout << "Select: ";
        cin >> choice;

        if (choice == 1) addTournament();
        else if (choice == 2) removeTournament();
        else if (choice == 3) addStudent();
        else if (choice == 4) removeStudent();
        else if (choice == 5) showStudents();
        else if (choice == 6) {
            int tid;
            cout << "Enter Tournament ID: ";
            cin >> tid;
            showStudentsInTournament(tid);
        }
        else if (choice == 7) break;
        else cout << "Invalid choice.\n";
    }
}
