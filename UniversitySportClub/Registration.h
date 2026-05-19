#ifndef REGISTRATION_H
#define REGISTRATION_H

struct Registration {
    int studentId;
    int tournamentId;
};

void registerStudentToTournament(int studentId);
bool isStudentRegistered(int studentId, int tournamentId);
void showMyRegistrations(int studentId);
void cancelRegistration(int studentId);

#endif
