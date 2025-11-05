// Class Template — Simple Calculator
#include <iostream>
using namespace std;

// Class Template
template <class T>
class Calculator {
    T num1, num2;
public:
    Calculator(T n1, T n2) {
        num1 = n1;
        num2 = n2;
    }
    void displayResult() {
        cout << "Numbers: " << num1 << " and " << num2 << endl;
        cout << "Addition: " << num1 + num2 << endl;
        cout << "Subtraction: " << num1 - num2 << endl;
        cout << "Multiplication: " << num1 * num2 << endl;
        cout << "Division: " << num1 / num2 << endl;
    }
};

int main() {
    Calculator<int> intCalc(20, 5);
    Calculator<float> floatCalc(5.5, 2.5);

    cout << "Integer Calculator:" << endl;
    intCalc.displayResult();

    cout << "\nFloat Calculator:" << endl;
    floatCalc.displayResult();

    return 0;
}