#include <iostream>
#include <utility>
using namespace std;

int main() {

    // Pair declaration
    pair<int, string> p;

    // Assign values
    p = {101, "Gaurav"};

    cout << "First  : " << p.first << endl;
    cout << "Second : " << p.second << endl;

    // Another way
    pair<int, char> p2(10, 'A');

    cout << p2.first << " " << p2.second << endl;

    // make_pair()
    pair<int, string> p3 = make_pair(20, "Hello");

    cout << p3.first << " " << p3.second << endl;

    // Copy pair
    pair<int, string> p4 = p3;

    cout << p4.first << " " << p4.second << endl;

    // Swap pairs
    pair<int, int> a = {1, 2};
    pair<int, int> b = {10, 20};

    swap(a, b);

    cout << "a = "
         << a.first << " "
         << a.second << endl;

    cout << "b = "
         << b.first << " "
         << b.second << endl;

    return 0;
}