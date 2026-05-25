#include "student.h"
#include <iostream>
#include <iomanip>

using namespace std;

// Define the global student list
vector<Student> students;

// Add a new student
void addStudent() {
    Student s;

    cout << "\n--- Add New Student ---\n";
    cout << "Enter Student ID   : ";
    cin >> s.id;

    // Check if ID already exists
    for (int i = 0; i < students.size(); i++) {
        if (students[i].id == s.id) {
            cout << "Error: A student with ID " << s.id << " already exists.\n";
            return;
        }
    }

    cin.ignore(); // clear leftover newline from buffer
    cout << "Enter Student Name : ";
    getline(cin, s.name);

    cout << "Enter Age          : ";
    cin >> s.age;

    cin.ignore();
    cout << "Enter Course       : ";
    getline(cin, s.course);

    students.push_back(s);
    cout << "Student added successfully!\n";
}

// Display all students
void displayStudents() {
    cout << "\n--- All Students ---\n";

    if (students.empty()) {
        cout << "No students found.\n";
        return;
    }

    cout << left
         << setw(6)  << "ID"
         << setw(20) << "Name"
         << setw(5)  << "Age"
         << setw(20) << "Course"
         << endl;
    cout << string(51, '-') << endl;

    for (int i = 0; i < students.size(); i++) {
        cout << left
             << setw(6)  << students[i].id
             << setw(20) << students[i].name
             << setw(5)  << students[i].age
             << setw(20) << students[i].course
             << endl;
    }
}

// Search for a student by ID
void searchStudent() {
    int id;
    cout << "\n--- Search Student ---\n";
    cout << "Enter Student ID to search: ";
    cin >> id;

    for (int i = 0; i < students.size(); i++) {
        if (students[i].id == id) {
            cout << "\nStudent Found!\n";
            cout << "ID     : " << students[i].id     << endl;
            cout << "Name   : " << students[i].name   << endl;
            cout << "Age    : " << students[i].age    << endl;
            cout << "Course : " << students[i].course << endl;
            return;
        }
    }

    cout << "No student found with ID " << id << ".\n";
}

// Update student information
void updateStudent() {
    int id;
    cout << "\n--- Update Student ---\n";
    cout << "Enter Student ID to update: ";
    cin >> id;

    for (int i = 0; i < students.size(); i++) {
        if (students[i].id == id) {
            cin.ignore();
            cout << "Enter New Name   (current: " << students[i].name   << "): ";
            getline(cin, students[i].name);

            cout << "Enter New Age    (current: " << students[i].age    << "): ";
            cin >> students[i].age;

            cin.ignore();
            cout << "Enter New Course (current: " << students[i].course << "): ";
            getline(cin, students[i].course);

            cout << "Student updated successfully!\n";
            return;
        }
    }

    cout << "No student found with ID " << id << ".\n";
}

// Delete a student
void deleteStudent() {
    int id;
    cout << "\n--- Delete Student ---\n";
    cout << "Enter Student ID to delete: ";
    cin >> id;

    for (int i = 0; i < students.size(); i++) {
        if (students[i].id == id) {
            students.erase(students.begin() + i);
            cout << "Student with ID " << id << " deleted successfully!\n";
            return;
        }
    }

    cout << "No student found with ID " << id << ".\n";
}
