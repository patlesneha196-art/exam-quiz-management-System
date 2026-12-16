#ifndef RESULT_H
#define RESULT_H

#include <iostream>
using namespace std;

class Result {
private:
    int score;
    int totalQuestions;

public:
    void calculateResult(int s, int total) {
        score = s;
        totalQuestions = total;

        double percentage =
            (score * 100.0) / totalQuestions;

        cout << "\n------ EXAM RESULT ------" << endl;
        cout << "Score: " << score << "/" 
             << totalQuestions << endl;

        cout << "Percentage: " 
             << percentage << "%" << endl;

        if (percentage >= 40) {
            cout << "Status: PASS" << endl;
        }
        else {
            cout << "Status: FAIL" << endl;
        }
    }
};

#endif
