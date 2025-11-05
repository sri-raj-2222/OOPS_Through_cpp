#include <iostream>
using namespace std;

// Function Template
template <class T>
T findMax(T a, T b, T c) {
    if (a > b && a > c)
        return a;
    else if (b > c)
        return b;
    else
        return c;
}

int main() {
    cout << "Maximum (int): " << findMax(10, 25, 15) << endl;
    cout << "Maximum (float): " << findMax(3.5f, 7.2f, 6.8f) << endl;
    cout << "Maximum (char): " << findMax('A', 'Z', 'M') << endl;
    return 0;
}
