// i. Single Inheritance
#include <iostream>
using namespace std;

class Base {
public:
    void showBase() { cout << "Base class\n"; }
};
class Derived : public Base {
public:
    void showDerived() { cout << "Derived class\n"; }
};
int main() {
    Derived d;
    d.showBase();
    d.showDerived();
}