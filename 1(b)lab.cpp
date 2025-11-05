// 2. Find factorial of a given number using recursion
#include <iostream>
using namespace std;

class Factorial
{
public:
    int fact(int n)
    {
        if (n == 0 || n == 1)
            return 1;
        else
            return n * fact(n - 1);
    }
};

int main()
{
    Factorial f;
    int n;
    cout << "Enter number: ";
    cin >> n;
    cout << "Factorial of " << n << " is " << f.fact(n) << endl;
    return 0;
}
