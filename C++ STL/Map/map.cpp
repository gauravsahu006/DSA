#include <iostream>
#include <map>
using namespace std;

int main() {

    map<string, int> mp;

    // insert using []
    mp["Gaurav"] = 90;
    mp["Ram"] = 80;

    // insert()
    mp.insert({"Shyam", 95});

    // emplace()
    mp.emplace("Mohan", 85);

    // size()
    cout << "Size: " << mp.size() << endl;

    // Access value
    cout << "Gaurav Marks: "
         << mp["Gaurav"] << endl;

    // at()
    cout << "Ram Marks: "
         << mp.at("Ram") << endl;

    // find()
    auto it = mp.find("Shyam");

    if(it != mp.end())
        cout << "Found: "
             << it->first << " "
             << it->second << endl;

    // count()
    cout << "Count of Ram: "
         << mp.count("Ram") << endl;

    // Traversal
    cout << "\nMap Elements:\n";

    for(auto x : mp)
    {
        cout << x.first
             << " -> "
             << x.second
             << endl;
    }

    // erase()
    mp.erase("Ram");

    cout << "\nAfter Erase:\n";

    for(auto x : mp)
    {
        cout << x.first
             << " -> "
             << x.second
             << endl;
    }

    // empty()
    cout << "\nEmpty? "
         << (mp.empty() ? "Yes" : "No")
         << endl;

    // clear()
    mp.clear();

    cout << "Size after clear: "
         << mp.size() << endl;

    return 0;
}