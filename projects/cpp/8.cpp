//Write a C++ Program using copy constructor to copy data
//of an object to another object. 

#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int age;
public:
  
    Student(string n, int a) {
        name = n;
        age = a;
    }
    Student(const Student &s) {
        name = s.name;
        age = s.age;
        cout << "Copy constructor called." << endl;
    }
    void display() {
        cout << "Name: " << name <<endl;
        cout<<" Age: " << age << endl;
    }
};

int main() {
    string name;
    int n;
    cin>>name;
      cin>>n;
    Student s1(name,n);


    //Student s1("Raktim", 20);
    cout << "Original object:" << endl;
    s1.display();
    Student s2 = s1;
    cout << "Copied object:" << endl;
    s2.display();
    return 0;
}
