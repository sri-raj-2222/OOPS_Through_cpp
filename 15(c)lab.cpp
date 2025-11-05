// Implement Map and its Operations.
#include <iostream>
#include <map>
using namespace std;

int main() {
    cout << "--- MAP OPERATIONS ---" << endl;
    map<int, string> m;

    // Insertion
    m[1] = "Apple";
    m[2] = "Banana";
    m[3] = "Cherry";

    // Another way to insert
    m.insert({4, "Mango"});

    // Display map elements
    cout << "Map elements (key -> value):" << endl;
    for (auto &p : m) {
        cout << p.first << " -> " << p.second << endl;
    }

    // Access element by key
    cout << "Element with key 2: " << m[2] << endl;

    // Erase an element
    m.erase(3);

    cout << "After erasing key 3:" << endl;
    for (auto &p : m) {
        cout << p.first << " -> " << p.second << endl;
    }

    cout << "Map size: " << m.size() << endl;
    return 0;
}
