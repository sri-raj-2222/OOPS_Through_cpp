// Object as Class Member, Pointer to Class, this Pointer, and Virtual Base Class
#include <iostream>
using namespace std;

class Address {
public:
    string city;
    Address(string c) { city = c; }
};

class Student : virtual public Address {  // virtual base class
    string name;
    int age;
public:
    Student(string n, int a, string c) : Address(c), name(n), age(a) {}

    void display() {
        cout << "Name: " << this->name << ", Age: " << this->age << ", City: " << city << endl;
    }
};

int main() {
    Student s("Ravi", 20, "Hyderabad");
    Student *ptr = &s;   // pointer to object
    ptr->display();
    return 0;
}