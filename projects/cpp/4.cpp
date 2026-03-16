//Write a C++ Program to design a class having static member function named
//showcount() which has the property of displaying the number of
// objects created of the class

#include <iostream>
using namespace std;
class MyClass {
private:
    static int count; 
public:
    
    MyClass() {
        count++;
    }
    static void showcount() {
        cout << "Number of objects created: " << count << endl;
    }
};
int MyClass::count = 0;
int main() {
    MyClass obj1,obj2,obj3,obj4;
    MyClass::showcount();
    return 0;
}
