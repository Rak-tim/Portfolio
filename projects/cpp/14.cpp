//Write a C++ program to implement the exception handling with multiple catch statements.
#include <iostream>
using namespace std;

int main() {
    int a, b;

    cout << "Enter two integers (a and b): ";
    cin >> a >> b;

    try {
        if (b == 0) {
            throw "Division by zero error!";
        } else if (a < 0 || b < 0) {
            throw -1;  // Throwing integer for negative numbers
        }
        else{
        double result = (double)a / b;
        cout << "Result of a/b: " << result << endl;
    }
}
    catch (const char* msg) {
        cout << "Caught an exception: " << msg << endl;
    }
    catch (int x) {
        cout << "Caught an exception: Negative number entered (" << x << ")" << endl;
    }
    catch (...) {
        cout << "Caught an unknown exception" << endl;
    }

    return 0;
}
