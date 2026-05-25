#ifndef STUDENT_H
#define STUDENT_H

#include <string>
#include <vector>

using namespace std;

// Student structure
struct Student {
    int id;
    string name;
    int age;
    string course;
};

// Global student list (declared here, defined in student.cpp)
extern vector<Student> students;

// Function declarations
void addStudent();
void displayStudents();
void searchStudent();
void updateStudent();
void deleteStudent();

#endif
