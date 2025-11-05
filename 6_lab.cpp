// 4. Program illustrating Constructor overloading.
#include <iostream>
using namespace std;

class Rectangle {
    int length, breadth;

public:
    // Default constructor
    Rectangle() {
        length = 0;
        breadth = 0;
    }

    // Parameterized constructor (one parameter)
    Rectangle(int l) {
        length = breadth = l;
    }

    // Parameterized constructor (two parameters)
    Rectangle(int l, int b) {
        length = l;
        breadth = b;
    }

    void area() {
        cout << "Area = " << length * breadth << endl;
    }
};

int main() {
    Rectangle r1;        // default
    Rectangle r2(5);     // one-parameter
    Rectangle r3(4, 6);  // two-parameter

    r1.area();
    r2.area();
    r3.area();
    return 0;
}
