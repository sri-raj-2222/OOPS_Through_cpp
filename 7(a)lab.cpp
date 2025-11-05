// Operator Overloading (Unary & Binary) using Member Function
#include <iostream>
using namespace std;

class Number {
    int x;
public:
    void getData(int a) { x = a; }

    void show() { cout << "x = " << x << endl; }

    // Unary operator overloading (++ using member)
    void operator++() {
        ++x;
    }

    // Binary operator overloading (+ using member)
    Number operator+(Number n) {
        Number temp;
        temp.x = x + n.x;
        return temp;
    }
};

int main() {
    Number n1, n2, n3;
    n1.getData(5);
    n2.getData(7);

    ++n1;            // unary
    n3 = n1 + n2;    // binary

    n1.show();
    n2.show();
    n3.show();
    return 0;
}