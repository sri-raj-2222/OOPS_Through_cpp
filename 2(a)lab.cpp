//  Implement scope resolution and namespaces.
#include <iostream>
using namespace std;

// Custom namespace
namespace MathOps {
    int x = 10;
    int y = 20;
    void display() {
        cout << "Inside MathOps namespace: x + y = " << x + y << endl;
    }
}

// Global variable
int x = 50;

class Example {
    int x; // member variable
public:
    Example() {
        x = 100;
    }

    void show() {
        int x = 200;  // local variable
        cout << "Local x = " << x << endl;
        cout << "Class member x = " << this->x << endl;
        cout << "Global x = " << ::x << endl;
    }
};

int main() {
    Example e;
    e.show();
    MathOps::display(); // using namespace scope
    return 0;
}
