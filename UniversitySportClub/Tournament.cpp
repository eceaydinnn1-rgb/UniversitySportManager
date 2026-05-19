#include "Tournament.h"
#include "utils.h"
#include <iostream>
#include <fstream>

using namespace std;

static const char* TOURNAMENT_FILE = "tournaments.dat";

// ------------------------------
// Add Tournament
// ------------------------------
void addTournament() {
    Tournament t{};
    string temp;
    int day, month, year;

    cout << "Enter Tournament ID: ";
    getValidatedInt("", t.id);

    while (tournamentIdExists(t.id)) {
        cout << "This ID already exists. Enter another: ";
        getValidatedInt("", t.id);
    }

    
    cout << "Enter Tournament Name: ";
    getline(cin >> ws, temp);

    strncpy(t.name, temp.c_str(), sizeof(t.name) - 1);
    t.name[sizeof(t.name) - 1] = '\0';

    
    string dateInput;
    cout << "Enter Tournament Date (any format): ";
    getline(cin, dateInput);

    while (!parseDate(dateInput, day, month, year) ||
           !isValidDate(day, month, year) ||
           !isFutureOrToday(day, month, year))
    {
        cout << "Invalid date! Enter again: ";
        getline(cin, dateInput);
    }

    string dateStr = to_string(day) + "-" + to_string(month) + "-" + to_string(year);
    strncpy(t.date, dateStr.c_str(), sizeof(t.date) - 1);
    t.date[sizeof(t.date) - 1] = '\0';

    cout << "Enter Maximum Capacity: ";
    getValidatedInt("", t.capacity);
    t.participants = 0;

    ofstream file("tournaments.dat", ios::binary | ios::app);
    file.write(reinterpret_cast<const char*>(&t), sizeof(Tournament));

    cout << "Tournament successfully added.\n";
}


// ------------------------------
// Remove Tournament
// ------------------------------
void removeTournament() {
    int id;
    cout << "Enter Tournament ID to remove: ";
    getValidatedInt("", id);

    ifstream file(TOURNAMENT_FILE, ios::binary);
    if (!file) {
        cout << "No tournaments found.\n";
        return;
    }

    ofstream temp("temp_tournaments.dat", ios::binary);
    Tournament t{};
    bool found = false;

    while (file.read(reinterpret_cast<char*>(&t), sizeof(Tournament))) {
        if (t.id != id)
            temp.write(reinterpret_cast<const char*>(&t), sizeof(Tournament));
        else
            found = true;
    }

    file.close();
    temp.close();

    remove(TOURNAMENT_FILE);
    rename("temp_tournaments.dat", TOURNAMENT_FILE);

    if (found) cout << "Tournament removed.\n";
    else cout << "Tournament not found.\n";
}

// ------------------------------
// Show Available Tournaments
// ------------------------------
void showTournaments(int studentId) {
    ifstream file(TOURNAMENT_FILE, ios::binary);
    if (!file) {
        cout << "No tournaments found.\n";
        return;
    }

    Tournament t{};
    cout << "\n=== AVAILABLE TOURNAMENTS ===\n";

    while (file.read(reinterpret_cast<char*>(&t), sizeof(Tournament))) {
        cout << "ID: " << t.id
             << " | Name: " << t.name
             << " | Date: " << t.date
             << " | Capacity: " << t.capacity
             << " | Registered: " << t.participants << '\n';
    }
}

// ------------------------------
// Show Old Tournaments (Past Date)
// ------------------------------
void showOldTournaments(int studentId) {
    ifstream file(TOURNAMENT_FILE, ios::binary);
    if (!file) {
        cout << "No tournaments found.\n";
        return;
    }

    Tournament t{};
    cout << "\n=== OLD TOURNAMENTS ===\n";

    while (file.read(reinterpret_cast<char*>(&t), sizeof(Tournament))) {
        int d, m, y;
        sscanf(t.date, "%d-%d-%d", &d, &m, &y);

        if (!isFutureOrToday(d, m, y)) {
            cout << "ID: " << t.id
                 << " | Name: " << t.name
                 << " | Date: " << t.date
                 << " | Participants: " << t.participants << '\n';
        }
    }
}
