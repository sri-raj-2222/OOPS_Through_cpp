// 3. Implement List,Vector and its Operations.

#include <iostream>
#include <list>
#include <vector>
using namespace std;

int main() {
    // VECTOR IMPLEMENTATION
    cout << "--- VECTOR OPERATIONS ---" << endl;
    vector<int> v = {1, 2, 3};

    v.push_back(4); // Add element at end
    v.push_back(5);

    cout << "Vector elements: ";
    for (int x : v) cout << x << " ";
    cout << endl;

    v.pop_back(); // Remove last element

    cout << "After pop_back: ";
    for (int x : v) cout << x << " ";
    cout << endl;

    cout << "Element at index 1: " << v[1] << endl;
    cout << "Vector size: " << v.size() << endl;

    // LIST IMPLEMENTATION
    cout << "\n--- LIST OPERATIONS ---" << endl;
    list<int> l = {10, 20, 30};

    l.push_back(40);   // Insert at end
    l.push_front(5);   // Insert at front

    cout << "List elements: ";
    for (int x : l) cout << x << " ";
    cout << endl;

    l.pop_front(); // Remove first element
    l.pop_back();  // Remove last element

    cout << "After popping front and back: ";
    for (int x : l) cout << x << " ";
    cout << endl;

    return 0;
}
