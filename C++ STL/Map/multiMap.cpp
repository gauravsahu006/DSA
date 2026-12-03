#include <iostream>
#include <map>
using namespace std;

int main() {

    multimap<int, string> mp;

    mp.insert({1, "Gaurav"});
    mp.insert({1, "Ram"});
    mp.insert({2, "Shyam"});

    cout << "Elements:\n";

    for(auto x : mp)
    {
        cout << x.first
             << " -> "
             << x.second
             << endl;
    }

    // find()
    auto it = mp.find(1);

    if(it != mp.end())
        cout << "\nFound: "
             << it->first
             << " "
             << it->second
             << endl;

    // count()
    cout << "Count of key 1: "
         << mp.count(1)
         << endl;

    // erase()
    mp.erase(2);

    cout << "\nAfter Erase:\n";

    for(auto x : mp)
        cout << x.first
             << " -> "
             << x.second
             << endl;

    return 0;
}