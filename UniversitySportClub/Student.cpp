#include "Student.h"
#include "utils.h"
#include <iostream>
#include <fstream>
#include <cstdio>
#include <cstring>
using namespace std;

string studentFile = "students.dat";
// Check if a student with given ID and password exists
bool validateStudent(int id, string password) {
    ifstream file(studentFile, ios::binary);
    if (!file) return false;

    Student s{};
    while (file.read(reinterpret_cast<char*>(&s), sizeof(Student))) {
        // Compare id and password
        if (s.id == id && strcmp(s.password, password.c_str()) == 0)
            return true;
    }
    return false;
}

void addStudent() {
    Student s{};
    string temp;

    // ID
    getValidatedInt("Enter ID: ", s.id);
    while (studentIdExists(s.id)) {
        cout << "This student ID already exists. Enter a different ID: ";
        getValidatedInt("", s.id);
    }

    // Name
    cout << "Enter name: ";
    getline(cin >> ws, temp);
    strncpy(s.name, temp.c_str(), sizeof(s.name) - 1);
    s.name[sizeof(s.name) - 1] = '\0';

    // Email
    cout << "Enter email: ";
    getline(cin, temp);
    while (!isValidEmail(temp)) {
        cout << "Invalid email! Must contain '@'. Enter again: ";
        getline(cin, temp);
    }
    strncpy(s.email, temp.c_str(), sizeof(s.email) - 1);
    s.email[sizeof(s.email) - 1] = '\0';

    // Phone
    cout << "Enter phone: ";
    getline(cin, temp);
    strncpy(s.phone, temp.c_str(), sizeof(s.phone) - 1);
    s.phone[sizeof(s.phone) - 1] = '\0';

    // Password
    cout << "Set password: ";
    getline(cin, temp);
    strncpy(s.password, temp.c_str(), sizeof(s.password) - 1);
    s.password[sizeof(s.password) - 1] = '\0';

    ofstream file(studentFile, ios::binary | ios::app);
    file.write(reinterpret_cast<const char*>(&s), sizeof(Student));

    cout << "Student added.\n";
}

void removeStudent() {
    int id;
    cout << "Enter ID to remove: ";
    getValidatedInt("", id);

    ifstream file(studentFile, ios::binary);
    if (!file) {
        cout << "No students found.\n";
        return;
    }

    ofstream temp("temp.dat", ios::binary);
    Student s{};
    bool found = false;

    while (file.read(reinterpret_cast<char*>(&s), sizeof(Student))) {
        if (s.id != id)
            temp.write(reinterpret_cast<const char*>(&s), sizeof(Student));
        else
            found = true;
    }

    file.close();
    temp.close();

    remove(studentFile.c_str());
    rename("temp.dat", studentFile.c_str());

    if (found) cout << "Student removed.\n";
    else cout << "Student not found.\n";
}

void updateStudentDetails(int id) {
    ifstream file(studentFile, ios::binary);
    if (!file) {
        cout << "No students found.\n";
        return;
    }

    ofstream temp("temp.dat", ios::binary);
    Student s{};
    bool found = false;

    while (file.read(reinterpret_cast<char*>(&s), sizeof(Student))) {
        if (s.id == id) {
            found = true;

            string tempStr;

            cout << "New email: ";
            getline(cin >> ws, tempStr);
            while (!isValidEmail(tempStr)) {
                cout << "Invalid email! Must contain '@'. Enter again: ";
                getline(cin, tempStr);
            }
            strncpy(s.email, tempStr.c_str(), sizeof(s.email) - 1);
            s.email[sizeof(s.email) - 1] = '\0';

            cout << "New phone: ";
            getline(cin, tempStr);
            strncpy(s.phone, tempStr.c_str(), sizeof(s.phone) - 1);
            s.phone[sizeof(s.phone) - 1] = '\0';
        }
        temp.write(reinterpret_cast<const char*>(&s), sizeof(Student));
    }

    file.close();
    temp.close();

    remove(studentFile.c_str());
    rename("temp.dat", studentFile.c_str());

    if (found) cout << "Details updated.\n";
    else cout << "Student not found.\n";
}

void showStudents() {
    ifstream file(studentFile, ios::binary);
    if (!file) {
        cout << "No students found.\n";
        return;
    }

    Student s{};
    cout << "\n=== STUDENT LIST ===\n";

    while (file.read(reinterpret_cast<char*>(&s), sizeof(Student))) {
        cout << "ID: " << s.id
             << " | Name: " << s.name
             << " | Email: " << s.email
             << " | Phone: " << s.phone << endl;
    }
}
