// Write a C++ Program to implement Method Overloading.
#include <iostream>
using namespace std;

class Calculator {
public:
    int add(int a, int b) {
        return a + b;
    }

    double add(double a, double b) {
        return a + b;
    }

    int add(int a, int b, int c) {
        return a + b + c;
    }
};

int main() {
    Calculator calc;
    int x, y, z;
    double p, q;

    cout << "Enter two integers: ";
    cin >> x >> y;
    cout << "Sum of two integers: " << calc.add(x, y) << endl;

    cout << "Enter two doubles: ";
    cin >> p >> q;
    cout << "Sum of two doubles: " << calc.add(p, q) << endl;

    cout << "Enter three integers: ";
    cin >> x >> y >> z;
    cout << "Sum of three integers: " << calc.add(x, y, z) << endl;

    return 0;
}
