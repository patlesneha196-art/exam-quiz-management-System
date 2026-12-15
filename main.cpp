#include <iostream>
using namespace std;

class ExamSystem {
public:
    void displayWelcome() {
        cout << "====================================" << endl;
        cout << "     EXAM & QUIZ MANAGEMENT SYSTEM" << endl;
        cout << "====================================" << endl;
        cout << "Welcome to our Quiz Management System!" << endl;
    }
};

int main() {
    ExamSystem obj;
    obj.displayWelcome();

    return 0;
}
