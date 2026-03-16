//Write a C++ Program which creates & uses array of object of a class 
//(for eg. implementing the list of Managers of a Company
//having details such as Name, Age, etc...). 

#include <iostream>
using namespace std;

class Manager {
private:
    string name;
    int age;
    string department;
public:
    void input() {
        cout << "Enter Manager Name: ";
        cin >> name;
        cout << "Enter Age: ";
        cin >> age;
        cout << "Enter Department: ";
        cin >> department;
    }
    void display() {
        cout <<"Name: " << name<<endl;
        cout<<"Age: " << age<<endl;
        cout<<" Department: " << department << endl;
    }
};

int main() {
    int n;
    cout << "Enter number of managers: ";
    cin >> n;
    Manager arr[n];
    
    for (int i = 0; i < n; i++) {
        cout << "\nEnter details for Manager " << i + 1 << ":\n";
        arr[i].input();
    }
    cout << "\nList of Managers:\n";
    for (int i = 0; i < n; i++) {
        arr[i].display();
    }
    return 0;
}
