#include <iostream>
#include <set>
using namespace std;

int main() {

    multiset<int> ms;

    // insert()
    ms.insert(10);
    ms.insert(20);
    ms.insert(10);
    ms.insert(30);

    // emplace()
    ms.emplace(40);

    cout << "Elements: ";

    for(auto x : ms)
        cout << x << " ";

    cout << endl;

    // find()
    auto it = ms.find(10);

    if(it != ms.end())
        cout << "10 Found" << endl;

    // count()
    cout << "Count of 10: "
         << ms.count(10) << endl;

    // erase only one occurrence
    it = ms.find(10);
    ms.erase(it);

    cout << "After Erase: ";

    for(auto x : ms)
        cout << x << " ";

    cout << endl;

    // lower_bound()
    cout << *ms.lower_bound(20) << endl;

    // upper_bound()
    cout << *ms.upper_bound(20) << endl;

    // size()
    cout << "Size: "
         << ms.size() << endl;

    return 0;
}