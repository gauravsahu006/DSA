#include <iostream>
#include <unordered_set>
using namespace std;

int main() {

    unordered_set<int> us;

    // insert()
    us.insert(10);
    us.insert(20);
    us.insert(30);

    // emplace()
    us.emplace(40);

    cout << "Elements: ";

    for(auto x : us)
        cout << x << " ";

    cout << endl;

    // find()
    if(us.find(20) != us.end())
        cout << "20 Found" << endl;

    // count()
    cout << "Count of 20: "
         << us.count(20) << endl;

    // erase()
    us.erase(20);

    cout << "After Erase: ";

    for(auto x : us)
        cout << x << " ";

    cout << endl;

    // size()
    cout << "Size: "
         << us.size() << endl;

    // empty()
    cout << "Empty? "
         << (us.empty() ? "Yes" : "No")
         << endl;

    // clear()
    us.clear();

    cout << "Size after clear: "
         << us.size() << endl;

    return 0;
}