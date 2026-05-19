#ifndef STUDENT_H
#define STUDENT_H

#include <string>
using namespace std;
// Student structure to store student details
struct Student {
    int id;
    char name[50];
    char email[50];
    char phone[20];
    char password[20];
};

bool validateStudent(int id, string password);
void addStudent();
void removeStudent();
void updateStudentDetails(int id);
void showStudents();

#endif
