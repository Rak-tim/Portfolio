//Write a C++ program to demonstrate the execution of constructor and destructor

#include <iostream>
using namespace std;

class Demo {
public:
    Demo() {
        cout << "Constructor is called." << endl;
    }

    ~Demo() {
        cout << "Destructor is called." << endl;
    }
};
int main() {
    cout << "Creating object obj1." << endl;
    Demo obj1;

    cout << "Creating object obj2." << endl;
    Demo obj2;

    cout << "End of main function." << endl;
    return 0;
}
