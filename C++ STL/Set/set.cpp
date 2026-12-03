#include <iostream>
#include <set>
using namespace std;

int main() {

    set<int> s;

    // insert()
    s.insert(10);
    s.insert(20);
    s.insert(30);
    s.insert(10);   // duplicate ignored

    // emplace()
    s.emplace(40);

    // size()
    cout << "Size: " << s.size() << endl;

    // Traversal
    cout << "Elements: ";

    for(auto x : s)
        cout << x << " ";

    cout << endl;

    // find()
    auto it = s.find(20);

    if(it != s.end())
        cout << "20 Found" << endl;

    // count()
    cout << "Count of 20: "
         << s.count(20) << endl;

    // erase()
    s.erase(20);

    cout << "After Erase: ";

    for(auto x : s)
        cout << x << " ";

    cout << endl;

    // lower_bound()
    auto lb = s.lower_bound(25);

    if(lb != s.end())
        cout << "Lower Bound: "
             << *lb << endl;

    // upper_bound()
    auto ub = s.upper_bound(30);

    if(ub != s.end())
        cout << "Upper Bound: "
             << *ub << endl;

    // empty()
    cout << "Empty? "
         << (s.empty() ? "Yes" : "No")
         << endl;

    // clear()
    s.clear();

    cout << "Size after clear: "
         << s.size() << endl;

    return 0;
}