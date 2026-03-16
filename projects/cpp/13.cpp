/*
 Write a C++ program illustrating the use of Abstract 
 class & Pure virtual functions in class.*/

 #include <iostream>
using namespace std;

class Student {
public:
    virtual void displayResult() = 0;  
};

class Test : public Student {
private:
    int marks1, marks2;
public:
    void setMarks() {
        cout << "Enter marks for 2 subjects: ";
        cin >> marks1 >> marks2;
    }

    void displayResult() {
        int total = marks1 + marks2;
        cout << "Total Marks: " << total << endl;
    }
};

int main() {
    Test t;
    t.setMarks();
    t.displayResult();
    return 0;
}
