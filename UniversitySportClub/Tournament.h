#ifndef TOURNAMENT_H
#define TOURNAMENT_H

#include <string>
using namespace std;

struct Tournament {
    int id;
    char name[50];
    char date[20];
    int capacity;
    int participants;
};

void addTournament();
void removeTournament();
void showTournaments(int studentId);
void showOldTournaments(int studentId);

#endif
