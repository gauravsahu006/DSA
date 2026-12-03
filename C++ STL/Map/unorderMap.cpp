#include <iostream>
#include <unordered_map>
using namespace std;

int main() {

    unordered_map<string, int> mp;

    // insert using []
    mp["Gaurav"] = 90;
    mp["Ram"] = 80;

    // insert()
    mp.insert({"Shyam", 95});

    // emplace()
    mp.emplace("Mohan", 85);

    cout << "Elements:\n";

    for(auto x : mp)
    {
        cout << x.first
             << " -> "
             << x.second
             << endl;
    }

    // find()
    auto it = mp.find("Ram");

    if(it != mp.end())
        cout << "\nFound: "
             << it->first
             << " "
             << it->second
             << endl;

    // count()
    cout << "Count of Ram: "
         << mp.count("Ram")
         << endl;

    // erase()
    mp.erase("Ram");

    cout << "\nAfter Erase:\n";

    for(auto x : mp)
        cout << x.first
             << " -> "
             << x.second
             << endl;

    // size()
    cout << "\nSize: "
         << mp.size()
         << endl;

    // clear()
    mp.clear();

    cout << "Size after clear: "
         << mp.size()
         << endl;

    return 0;
}