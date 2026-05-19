#include "utils.h"
#include "Tournament.h"
#include "Registration.h"
#include "Student.h"
#include <fstream>
#include <iostream>
#include <string>
#include <sstream>
using namespace std;

// Validate integer input
bool getValidatedInt(const char* message, int& value) {
    cout << message;
    while (!(cin >> value)) {
        cout << "Invalid input! Please enter a number: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }
    return true;
}

// Validate string input (no digits allowed)
bool getValidatedString(const char* message, string& value) {
    cout << message;
    cin >> value;

    for (char c : value) {
        if (isdigit(c)) {
            cout << "Invalid input! Letters only.\n";
            return getValidatedString(message, value);
        }
    }
    return true;
}

// Validate date format
bool isValidDate(int day, int month, int year) {
    if (year < 1900 || year > 3000) return false;
    if (month < 1 || month > 12) return false;
    if (day < 1) return false;

    int daysInMonth[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    // Leap year check
    bool leap = (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
    if (leap && month == 2) {
        return day <= 29;
    }

    return day <= daysInMonth[month - 1];
}

bool isValidEmail(const string& email) {
    // Email must contain '@' and not start or end with it
    size_t atPos = email.find('@');
    if (atPos == string::npos) return false;
    if (atPos == 0 || atPos == email.length() - 1) return false;
    return true;
}
bool isFutureOrToday(int day, int month, int year) {
    time_t now = time(0);
    tm* local = localtime(&now);

    int cDay = local->tm_mday;
    int cMonth = local->tm_mon + 1;
    int cYear = local->tm_year + 1900;

    if (year < cYear) return false;
    if (year == cYear && month < cMonth) return false;
    if (year == cYear && month == cMonth && day < cDay) return false;

    return true;
}

bool tournamentIdExists(int id) {
    ifstream file("tournaments.dat", ios::binary);
    if (!file) return false;

    Tournament t{};
    while (file.read(reinterpret_cast<char*>(&t), sizeof(Tournament))) {
        if (t.id == id) return true;
    }
    return false;
}
bool studentIdExists(int id) {
    ifstream file("students.dat", ios::binary);
    if (!file) return false;

    Student s{};
    while (file.read(reinterpret_cast<char*>(&s), sizeof(Student))) {
        if (s.id == id) {
            return true;
        }
    }
    return false;
}

bool isTournamentFull(int tournamentId) {
    ifstream file("tournaments.dat", ios::binary);
    if (!file) return false;

    Tournament t{};
    while (file.read(reinterpret_cast<char*>(&t), sizeof(Tournament))) {
        if (t.id == tournamentId)
            return t.participants >= t.capacity;
    }
    return false;
}


bool parseDate(const string& input, int& day, int& month, int& year) {
    string cleaned = input;

    // Replace all separators with space
    for (char& c : cleaned) {
        if (c == '.' || c == '-' || c == '/' )
            c = ' ';
    }
    stringstream ss(cleaned);
    if (!(ss >> day >> month >> year))
        return false;

    // Fix 2-digit year (e.g., 26 → 2026)
    if (year < 100) {
        year += 2000;
    }

    return true;
}
bool getStudentById(int id, Student &s) {
    ifstream file("students.dat", ios::binary);
    if (!file) return false;

    Student temp{};
    while (file.read(reinterpret_cast<char*>(&temp), sizeof(Student))) {
        if (temp.id == id) {
            s = temp;
            return true;
        }
    }
    return false;
}
void showStudentsInTournament(int tournamentId) {
    ifstream file("registrations.dat", ios::binary);
    if (!file) {
        cout << "No registrations found.\n";
        return;
    }

    Registration r{};
    bool found = false;

    cout << "\n=== STUDENTS REGISTERED IN TOURNAMENT " << tournamentId << " ===\n";

    while (file.read(reinterpret_cast<char*>(&r), sizeof(Registration))) {
        if (r.tournamentId == tournamentId) {
            Student s{};
            if (getStudentById(r.studentId, s)) {
                cout << "ID: " << s.id
                     << " | Name: " << s.name
                     << " | Email: " << s.email
                     << " | Phone: " << s.phone << "\n";
                found = true;
            }
        }
    }

    if (!found) {
        cout << "No students registered for this tournament.\n";
    }
}