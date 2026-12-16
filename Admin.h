#ifndef ADMIN_H
#define ADMIN_H

#include <iostream>
#include <string>
using namespace std;

class Admin {
private:
    string username = "admin";
    string password = "1234";

public:
    bool login() {
        string user, pass;

        cout << "Enter Username: ";
        cin >> user;

        cout << "Enter Password: ";
        cin >> pass;

        if (user == username && pass == password) {
            cout << "Login Successful!" << endl;
            return true;
        }
        else {
            cout << "Invalid Login!" << endl;
            return false;
        }
    }
};

#endif
