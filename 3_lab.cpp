//  Program to illustrate inline functions and function overloading.
#include <iostream>
using namespace std;

class MathOps {
public:
    // Inline functions (small functions defined inside class)
    inline int square(int x) {
        return x * x;
    }

    inline double square(double x) {
        return x * x;
    }

    // Function overloading (same name, different parameters)
    int add(int a, int b) {
        return a + b;
    }

    double add(double a, double b) {
        return a + b;
    }
};

int main() {
    MathOps m;
    cout << "Square of 5 (int): " << m.square(5) << endl;
    cout << "Square of 2.5 (double): " << m.square(2.5) << endl;
    cout << "Sum of 3 and 4: " << m.add(3, 4) << endl;
    cout << "Sum of 2.5 and 4.1: " << m.add(2.5, 4.1) << endl;
    return 0;
}
