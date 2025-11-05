// Operator Overloading (Unary & Binary) using Friend Function
#include <iostream>
using namespace std;

class Number {
    int x;
public:
    void getData(int a) { x = a; }
    void show() { cout << "x = " << x << endl; }

    friend Number operator+(Number, Number); // binary
    friend void operator--(Number&);         // unary
};

// Binary operator (+)
Number operator+(Number n1, Number n2) {
    Number temp;
    temp.x = n1.x + n2.x;
    return temp;
}

// Unary operator (--)
void operator--(Number &n) {
    --n.x;
}

int main() {
    Number n1, n2, n3;
    n1.getData(8);
    n2.getData(2);

    --n1;          // unary (friend)
    n3 = n1 + n2;  // binary (friend)

    n1.show();
    n2.show();
    n3.show();
    return 0;
}