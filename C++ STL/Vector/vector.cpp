#include <iostream>
#include <vector>
using namespace std;

int main() {

    // 1. Create Vector
    vector<int> vec;

    // 2. push_back()
    vec.push_back(10);
    vec.push_back(20);
    vec.push_back(30);

    // 3. emplace_back()
    vec.emplace_back(40);
    vec.emplace_back(50);

    // 4. size() and capacity()
    cout << "Size: " << vec.size() << endl;
    cout << "Capacity: " << vec.capacity() << endl;

    // 5. Access Elements
    cout << "\nUsing [] : ";
    cout << vec[0] << " " << vec[1] << endl;

    cout << "Using at(): ";
    cout << vec.at(2) << endl;

    // 6. front() and back()
    cout << "Front: " << vec.front() << endl;
    cout << "Back : " << vec.back() << endl;

    // 7. Iterate using iterator
    cout << "\nUsing Iterator: ";
    for(auto it = vec.begin(); it != vec.end(); it++)
        cout << *it << " ";

    cout << endl;

    // 8. Iterate using range loop
    cout << "Using Range Loop: ";
    for(auto x : vec)
        cout << x << " ";

    cout << endl;

    // 9. insert()
    vec.insert(vec.begin() + 2, 100);

    cout << "\nAfter Insert: ";
    for(int x : vec)
        cout << x << " ";

    cout << endl;

    // 10. erase()
    vec.erase(vec.begin() + 3);

    cout << "After Erase: ";
    for(int x : vec)
        cout << x << " ";

    cout << endl;

    // 11. pop_back()
    vec.pop_back();

    cout << "After Pop Back: ";
    for(int x : vec)
        cout << x << " ";

    cout << endl;

    // 12. resize()
    vec.resize(8);

    cout << "After Resize(8): ";
    for(int x : vec)
        cout << x << " ";

    cout << endl;

    // 13. reserve()
    vec.reserve(20);
    cout << "Capacity after reserve(20): "
         << vec.capacity() << endl;

    // 14. empty()
    cout << "Is Empty? "
         << (vec.empty() ? "Yes" : "No")
         << endl;

    // 15. clear()
    vec.clear();

    cout << "Size after clear(): "
         << vec.size() << endl;

    cout << "Is Empty? "
         << (vec.empty() ? "Yes" : "No")
         << endl;

    return 0;
}