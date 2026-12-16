#ifndef QUIZ_H
#define QUIZ_H

#include <iostream>
#include "Question.h"
using namespace std;

class Quiz {
private:
    Question questions[3];
    int score;

public:
    Quiz() {
        score = 0;
    }

    void startQuiz() {
        string opts[4] = {
            "Delhi", "Mumbai", "Bhopal", "Indore"
        };

        questions[0].setQuestion(
            "Capital of India?", opts, 1
        );

        string opts2[4] = {
            "Java", "HTML", "CSS", "Python"
        };

        questions[1].setQuestion(
            "Which is a programming language?", opts2, 1
        );

        string opts3[4] = {
            "2", "3", "4", "5"
        };

        questions[2].setQuestion(
            "How many sides does a triangle have?", opts3, 2
        );

        for (int i = 0; i < 3; i++) {
            cout << "\nQuestion " << i + 1 << endl;

            questions[i].displayQuestion();

            int answer;
            cout << "Enter answer (1-4): ";
            cin >> answer;

            if (questions[i].checkAnswer(answer)) {
                score++;
            }
        }

        cout << "\nYour Score = " << score << "/3" << endl;
    }
};

#endif
