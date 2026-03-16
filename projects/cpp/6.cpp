//Write a C++ Program to find Maximum out of Two Numbers using 
//friend function. [Note:  Here  one  number  is  a  member  of  one  class
//and  the  other  number  is  member  of some other class.]

#include <iostream>
using namespace std;

class B;

class A {
private:
    int num1;
public:
    friend void max(A a, B b);
    void input() {
        cin >> num1;
    }
};

class B {
private:
    int num2;
public:
    friend void max(A a, B b);
    void input() {
        cin >> num2;
    }
};

void max(A a, B b) {
    if(a.num1 > b.num2)
        cout << "Maximum number is: " << a.num1 << endl;
    else
        cout << "Maximum number is: " << b.num2 << endl;
}

int main() {
    A obj1;
    B obj2;

    cout << "Enter number for first class: ";
    obj1.input();
    cout << "Enter number for second class: ";
    obj2.input();

    max(obj1, obj2);

    return 0;
}
