#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

    vector<int> A = {1, 2, 3};

    // STL function
    next_permutation(A.begin(), A.end());

    cout << "Next Permutation: ";

    for (int x : A) {
        cout << x << " ";
    }

    return 0;
}