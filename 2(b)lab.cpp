//  Illustrate the use of default arguments and access specifiers

#include <iostream>
using namespace std;

class Rectangle {
private:          // Access specifier (private)
    float length;
    float breadth;

public:           // Access specifier (public)
    // Constructor with default arguments
    Rectangle(float l = 1.0, float b = 1.0) {
        length = l;
        breadth = b;
    }

    float area() {
        return length * breadth;
    }

    void display() {
        cout << "Length = " << length << ", Breadth = " << breadth
             << ", Area = " << area() << endl;
    }
};

int main() {
    Rectangle r1(5.5, 4.5);   // both arguments
    Rectangle r2(6.0);        // only length given (default breadth)
    Rectangle r3;             // uses both defaults

    r1.display();
    r2.display();
    r3.display();
    return 0;
}
