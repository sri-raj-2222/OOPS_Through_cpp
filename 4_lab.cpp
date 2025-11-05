// 2. Program to illustrate friend function
#include <iostream>
using namespace std;

class Sample {
private:
    int a, b;

public:
    void getData(int x, int y) {
        a = x;
        b = y;
    }

    // Declare friend function
    friend int sum(Sample s);
};

// Friend function defined outside class
int sum(Sample s) {
    return s.a + s.b;  // can access private members
}

int main() {
    Sample s1;
    s1.getData(5, 10);
    cout << "Sum using friend function: " << sum(s1) << endl;
    return 0;
}
