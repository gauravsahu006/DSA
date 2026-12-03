#include <iostream>
#include <algorithm>
using namespace std;

int main() {

    int a = 10, b = 20;

    cout << "Before Swap:\n";
    cout << "a = " << a << " b = " << b << endl;

    // swap()
    swap(a, b);

    cout << "\nAfter Swap:\n";
    cout << "a = " << a << " b = " << b << endl;

    // min()
    cout << "\nMinimum = "
         << min(a, b) << endl;

    // max()
    cout << "Maximum = "
         << max(a, b) << endl;

    return 0;
}