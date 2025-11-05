// Implement Deque and its Operations
#include <iostream>
#include <deque>
using namespace std;

int main() {
    cout << "--- DEQUE OPERATIONS ---" << endl;
    deque<int> dq;

    dq.push_back(10);
    dq.push_front(20);
    dq.push_back(30);
    dq.push_front(40);

    cout << "Deque elements: ";
    for (int x : dq) cout << x << " ";
    cout << endl;

    dq.pop_back();  // Remove from back
    dq.pop_front(); // Remove from front

    cout << "After popping: ";
    for (int x : dq) cout << x << " ";
    cout << endl;

    cout << "Front element: " << dq.front() << endl;
    cout << "Back element: " << dq.back() << endl;
    cout << "Size: " << dq.size() << endl;

    return 0;
}
