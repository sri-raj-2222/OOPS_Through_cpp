// Pure Virtual Function & Abstract Class (Area of Shapes)
#include <iostream>
using namespace std;

class Shape {
public:
    virtual void area() = 0; // pure virtual function
};

class Circle : public Shape {
    float r;
public:
    Circle(float radius) { r = radius; }
    void area() override {
        cout << "Area of Circle = " << 3.14 * r * r << endl;
    }
};

class Rectangle : public Shape {
    float l, b;
public:
    Rectangle(float x, float y) { l = x; b = y; }
    void area() override {
        cout << "Area of Rectangle = " << l * b << endl;
    }
};

int main() {
    Circle c(3.0);
    Rectangle r(4.0, 5.0);

    Shape *s; // base class pointer

    s = &c;
    s->area();

    s = &r;
    s->area();

    return 0;
}