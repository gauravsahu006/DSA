#include <iostream>
#include <deque>
using namespace std;

int main() {

    deque<int> dq;

    // push_back()
    dq.push_back(10);
    dq.push_back(20);

    // push_front()
    dq.push_front(5);
    dq.push_front(1);

    // emplace_back()
    dq.emplace_back(30);

    // emplace_front()
    dq.emplace_front(0);

    cout << "Deque: ";
    for(auto x : dq)
        cout << x << " ";
    cout << endl;

    // size()
    cout << "Size: " << dq.size() << endl;

    // front() and back()
    cout << "Front: " << dq.front() << endl;
    cout << "Back : " << dq.back() << endl;

    // [] and at()
    cout << "dq[2] = " << dq[2] << endl;
    cout << "dq.at(3) = " << dq.at(3) << endl;

    // pop_front()
    dq.pop_front();

    // pop_back()
    dq.pop_back();

    cout << "After pop: ";
    for(auto x : dq)
        cout << x << " ";
    cout << endl;

    // insert()
    dq.insert(dq.begin() + 2, 100);

    cout << "After insert: ";
    for(auto x : dq)
        cout << x << " ";
    cout << endl;

    // erase()
    dq.erase(dq.begin() + 2);

    cout << "After erase: ";
    for(auto x : dq)
        cout << x << " ";
    cout << endl;

    // Iterators
    cout << "Using iterator: ";
    for(auto it = dq.begin(); it != dq.end(); it++)
        cout << *it << " ";
    cout << endl;

    // empty()
    cout << "Empty? "
         << (dq.empty() ? "Yes" : "No")
         << endl;

    // clear()
    dq.clear();

    cout << "Size after clear: "
         << dq.size() << endl;

    return 0;
}