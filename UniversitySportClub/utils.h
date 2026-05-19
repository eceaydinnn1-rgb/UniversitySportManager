#ifndef UTILS_H
#define UTILS_H
#include "Student.h"
#include "Registration.h"
#include <string>  
using namespace std;

bool isValidDate(int day, int month, int year);
bool getValidatedInt(const char* message, int& value);
bool getValidatedString(const char* message, string& value);
bool isValidEmail(const string& email);
bool isFutureOrToday(int day, int month, int year);
bool tournamentIdExists(int id);
bool studentIdExists(int id);
bool parseDate(const string& input, int& day, int& month, int& year);
bool isTournamentFull(int tournamentId);
bool getStudentById(int id, Student &s);
void showStudentsInTournament(int tournamentId);
#endif
