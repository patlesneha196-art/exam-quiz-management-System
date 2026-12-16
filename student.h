#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    int id;
    string name;

public:
    void registerStudent() {
        cout << "Enter Student ID: ";
        cin >> id;

        cout << "Enter Student Name: ";
        cin.ignore();
        getline(cin, name);

        cout << "Registration Successful!" << endl;
    }

    void displayStudent() {
        cout << "Student ID: " << id << endl;
        cout << "Student Name: " << name << endl;
    }
};

#endif
