#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

    vector<int> v = {10, 5, 25, 8, 30, 2};

    auto mx = max_element(v.begin(), v.end());
    auto mn = min_element(v.begin(), v.end());

    cout << "Maximum Element = "
         << *mx << endl;

    cout << "Minimum Element = "
         << *mn << endl;

    return 0;
}