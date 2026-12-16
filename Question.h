#ifndef QUESTION_H
#define QUESTION_H

#include <iostream>
#include <string>
using namespace std;

class Question {
private:
    string question;
    string options[4];
    int correctAnswer;

public:
    void setQuestion(string q, string opt[], int ans) {
        question = q;

        for (int i = 0; i < 4; i++) {
            options[i] = opt[i];
        }

        correctAnswer = ans;
    }

    void displayQuestion() {
        cout << question << endl;

        for (int i = 0; i < 4; i++) {
            cout << i + 1 << ". " << options[i] << endl;
        }
    }

    bool checkAnswer(int answer) {
        return answer == correctAnswer;
    }
};

#endif
