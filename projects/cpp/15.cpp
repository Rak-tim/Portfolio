/*
Write a C++ program to implement the exception handling with 
re throwing in exception.*/
#include <iostream>
using namespace std;

void divide(int a, int b) {
    try {
        if (b == 0) {
            throw "Division by zero!"; 
        }
        cout << "Result: " << a / b << endl;
    }
    catch (const char* msg) {
        cout << "Caught inside function: " << msg << endl;
        throw; 
    }
}

int main() {
    int x, y;

    cout << "Enter two integers: ";
    cin >> x >> y;

    try {
        divide(x, y);
    }
    catch (const char* msg) {
        cout << "Caught in main: " << msg << endl;
    }

    cout << "Program continues..." << endl;
    return 0;
}
