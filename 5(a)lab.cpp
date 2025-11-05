//  Program to illustrate the use of Constructors and Destructors.
#include <iostream>
using namespace std;

class Example {
public:
    // Constructor
    Example() {
        cout << "Constructor called!" << endl;
    }

    // Destructor
    ~Example() {
        cout << "Destructor called!" << endl;
    }

    void display() {
        cout << "Inside display() function." << endl;
    }
};

int main() {
    Example obj; // Constructor automatically called
    obj.display();
    // Destructor automatically called when object goes out of scope
    return 0;
}
