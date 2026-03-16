/*
Write a C++ Program to design a student class representing student roll no. and a test class 
(derived  class  of  student)  representing  the  scores  of  the  student  in  various  subjects  and 
sports class representing the score in sports. The sports and test class should be inherited 
by a result class having the functionality to add the scores and display the final result for a 
student.
*/
#include <iostream>
using namespace std;

class Student {
protected:
    int rollNo;
public:
    void setRollNo() {
        cout << "Enter Roll Number: ";
        cin >> rollNo;
    }
};

class Test : public Student {
protected:
    int subject1, subject2, subject3;
public:
    void setTestScores() {
        cout << "Enter marks for 3 subjects: ";
        cin >> subject1 >> subject2 >> subject3;
    }
};

class Sports : public Student {
protected:
    int sportsScore;
public:
    void setSportsScore() {
        cout << "Enter sports score: ";
        cin >> sportsScore;
    }
};

class Result : public Test, public Sports {
public:
    void displayResult() {
        int total = Test::subject1 + Test::subject2 + Test::subject3 + Sports::sportsScore;
        cout << "\nRoll Number: " << Test::rollNo << endl;
        cout << "Total Score (Subjects + Sports): " << total << endl;
    }
};

int main() {
    Result r;

    r.Test::setRollNo();
    r.setTestScores();
    r.setSportsScore();
    r.displayResult();

    return 0;
}
