//  Find the roots of a quadratic equation.
#include <iostream>
#include <cmath>
using namespace std;

class Quadratic {
    float a, b, c;
public:
    void getData() {
        cout << "Enter coefficients a, b, c: ";
        cin >> a >> b >> c;
    }

    void findRoots() {
        float D = b*b - 4*a*c;

        if (D > 0) {
            float r1 = (-b + sqrt(D)) / (2*a);
            float r2 = (-b - sqrt(D)) / (2*a);
            cout << "Roots are real and distinct: " << r1 << " and " << r2 << endl;
        }
        else if (D == 0) {
            float r = -b / (2*a);
            cout << "Roots are real and equal: " << r << endl;
        }
        else {
            float real = -b / (2*a);
            float imag = sqrt(-D) / (2*a);
            cout << "Roots are imaginary: " << real << " + i" << imag << " and " << real << " - i" << imag << endl;
        }
    }
};

int main() {
    Quadratic q;
    q.getData();
    q.findRoots();
    return 0;
}
