// Class Template with Multiple Parameters — Data Pair
#include <iostream>
using namespace std;

// Class template with two types
template <class T1, class T2>
class DataPair {
    T1 key;
    T2 value;
public:
    DataPair(T1 k, T2 v) {
        key = k;
        value = v;
    }

    void showPair() {
        cout << "Key: " << key << ", Value: " << value << endl;
    }
};

int main() {
    DataPair<int, string> student(101, "Ravi");
    DataPair<string, float> product("Price", 250.75);
    DataPair<char, int> grade('A', 90);

    student.showPair();
    product.showPair();
    grade.showPair();

    return 0;
}