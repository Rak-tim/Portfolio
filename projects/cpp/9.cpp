
//Write a C++ program to implement Shallow Copy and deep copy.
#include <iostream>
#include <cstring>
using namespace std;

class Student {
private:
    char* name;
    int age;
public:
    Student(char* n, int a) {
        age = a;
        name = new char[strlen(n) + 1];
        strcpy(name, n);
    }
    Student(const Student &s) {
        name = s.name; 
        age = s.age;
        cout << "Shallow copy constructor called" << endl;
    }

    Student(const Student &s, char type) {
        name = new char[strlen(s.name) + 1];
        strcpy(name, s.name);
        age = s.age;
        cout << "Deep copy constructor called" << endl;
    }

    void setName(char* n) {
        strcpy(name, n);
    }
    void display() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }

    ~Student() {
        delete[] name;
    }
};

int main() {
    char name[50];
    int age;

    cout << "Enter name: ";
    cin >> name;
    cout << "Enter age: ";
    cin >> age;

    Student s1(name, age);
    /*cout << "Original object:" << endl;
    s1.display();*/

    Student s2 = s1;
    cout << "Shallow copied object:" << endl;
    s2.display();

    cout << "Enter name for deep copy: ";
    cin >> name;
    Student s3(s1, 'd');
    s3.setName(name);

    cout << "Original object after deep copy:" << endl;
    s1.display();
    cout << "Deep copied object:" << endl;
    s3.display();

    return 0;
}
