// Virtual Function Example
#include <iostream>
using namespace std;

class Base {
public:
    virtual void show() {  // virtual function
        cout << "Base class show()\n";
    }
};

class Derived : public Base {
public:
    void show() override {
        cout << "Derived class show()\n";
    }
};

int main() {
    Base *ptr;
    Derived d;
    ptr = &d;
    ptr->show(); // calls Derived’s version (runtime polymorphism)
}