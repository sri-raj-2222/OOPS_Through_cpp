#include <iostream>
using namespace std;

int main() {
    try {
        int choice;
        cout << "Enter a number (1, 2, or 3): ";
        cin >> choice;

        if (choice == 1)
            throw 10;           // int type
        else if (choice == 2)
            throw 3.14;         // double type
        else if (choice == 3)
            throw "String Error!"; // string type
        else
            cout << "No exception thrown." << endl;
    }

    // Different catch blocks for different types
    catch (int e) {
        cout << "Caught an integer exception: " << e << endl;
    }
    catch (double e) {
        cout << "Caught a double exception: " << e << endl;
    }
    catch (const char* e) {
        cout << "Caught a string exception: " << e << endl;
    }

    cout << "Program finished normally." << endl;
    return 0;
}
