#include <iostream>
#include <list>
using namespace std;

int main() {

    list<int> lst;

    // push_back()
    lst.push_back(10);
    lst.push_back(20);

    // push_front()
    lst.push_front(5);

    // emplace_back()
    lst.emplace_back(30);

    // emplace_front()
    lst.emplace_front(1);

    cout << "List: ";
    for(auto x : lst)
        cout << x << " ";
    cout << endl;

    // front() and back()
    cout << "Front: " << lst.front() << endl;
    cout << "Back : " << lst.back() << endl;

    // size()
    cout << "Size: " << lst.size() << endl;

    // pop_front()
    lst.pop_front();

    // pop_back()
    lst.pop_back();

    cout << "After pop: ";
    for(auto x : lst)
        cout << x << " ";
    cout << endl;

    // insert()
    auto it = lst.begin();
    ++it;

    lst.insert(it, 100);

    cout << "After insert: ";
    for(auto x : lst)
        cout << x << " ";
    cout << endl;

    // erase()
    it = lst.begin();
    ++it;

    lst.erase(it);

    cout << "After erase: ";
    for(auto x : lst)
        cout << x << " ";
    cout << endl;

    // reverse()
    lst.reverse();

    cout << "After reverse: ";
    for(auto x : lst)
        cout << x << " ";
    cout << endl;

    // sort()
    lst.sort();

    cout << "After sort: ";
    for(auto x : lst)
        cout << x << " ";
    cout << endl;

    // empty()
    cout << "Empty? "
         << (lst.empty() ? "Yes" : "No")
         << endl;

    // clear()
    lst.clear();

    cout << "Size after clear: "
         << lst.size() << endl;

    return 0;
}