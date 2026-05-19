#include "Registration.h"
#include "Tournament.h"
#include "utils.h"
#include <iostream>
#include <fstream>

using namespace std;

static const char* REG_FILE = "registrations.dat";
static const char* TOURN_FILE = "tournaments.dat";

// Check if student already registered
bool isStudentRegistered(int studentId, int tournamentId) {
    ifstream file(REG_FILE, ios::binary);
    if (!file) return false;

    Registration r{};
    while (file.read(reinterpret_cast<char*>(&r), sizeof(Registration))) {
        if (r.studentId == studentId && r.tournamentId == tournamentId)
            return true;
    }
    return false;
}

// Register student
void registerStudentToTournament(int studentId) {
    int tid;
    cout << "Enter tournament ID: ";
    getValidatedInt("", tid);

    // Tournament full?
    if (isTournamentFull(tid)) {
        cout << "This tournament is full.\n";
        return;
    }

    // Already registered?
    if (isStudentRegistered(studentId, tid)) {
        cout << "You are already registered for this tournament.\n";
        return;
    }

    // Save registration
    Registration r{ studentId, tid };
    ofstream regFile(REG_FILE, ios::binary | ios::app);
    regFile.write(reinterpret_cast<const char*>(&r), sizeof(Registration));

    // Increase participant count
    ifstream file(TOURN_FILE, ios::binary);
    ofstream temp("temp_tournaments.dat", ios::binary);

    Tournament t{};
    while (file.read(reinterpret_cast<char*>(&t), sizeof(Tournament))) {
        if (t.id == tid) {
            t.participants++;
        }
        temp.write(reinterpret_cast<const char*>(&t), sizeof(Tournament));
    }

    file.close();
    temp.close();
    remove(TOURN_FILE);
    rename("temp_tournaments.dat", TOURN_FILE);

    cout << "Registered successfully.\n";
}

// Show student's registrations
void showMyRegistrations(int studentId) {
    ifstream regFile(REG_FILE, ios::binary);
    if (!regFile) {
        cout << "No registrations found.\n";
        return;
    }

    cout << "\n=== YOUR REGISTRATIONS ===\n";

    Registration r{};
    while (regFile.read(reinterpret_cast<char*>(&r), sizeof(Registration))) {
        if (r.studentId == studentId) {
            cout << "Tournament ID: " << r.tournamentId << '\n';
        }
    }
}

// Cancel registration
void cancelRegistration(int studentId) {
    int tid;
    cout << "Enter tournament ID to cancel: ";
    getValidatedInt("", tid);

    if (!isStudentRegistered(studentId, tid)) {
        cout << "You are not registered for this tournament.\n";
        return;
    }

    // Remove registration
    ifstream regFile(REG_FILE, ios::binary);
    ofstream temp("temp_reg.dat", ios::binary);

    Registration r{};
    while (regFile.read(reinterpret_cast<char*>(&r), sizeof(Registration))) {
        if (!(r.studentId == studentId && r.tournamentId == tid)) {
            temp.write(reinterpret_cast<const char*>(&r), sizeof(Registration));
        }
    }

    regFile.close();
    temp.close();
    remove(REG_FILE);
    rename("temp_reg.dat", REG_FILE);

    // Decrease participant count
    ifstream file(TOURN_FILE, ios::binary);
    ofstream temp2("temp_tournaments.dat", ios::binary);

    Tournament t{};
    while (file.read(reinterpret_cast<char*>(&t), sizeof(Tournament))) {
        if (t.id == tid) {
            t.participants--;
        }
        temp2.write(reinterpret_cast<const char*>(&t), sizeof(Tournament));
    }

    file.close();
    temp2.close();
    remove(TOURN_FILE);
    rename("temp_tournaments.dat", TOURN_FILE);

    cout << "Registration cancelled.\n";
}
