// 5. Program illustrating Copy Constructor.
#include <iostream>
using namespace std;

class Student {
    string name;
    int age;

public:
    // Parameterized constructor
    Student(string n, int a) {
        name = n;
        age = a;
    }

    // Copy constructor
    Student(const Student &s) {
        name = s.name;
        age = s.age;
        cout << "Copy constructor called!" << endl;
    }

    void display() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

int main() {
    Student s1("Ravi", 20);   // Normal object
    Student s2 = s1;          // Copy constructor called

    cout << "Original: ";
    s1.display();
    cout << "Copied: ";
    s2.display();

    return 0;
}

