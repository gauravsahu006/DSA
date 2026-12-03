#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    void nextPermutation(vector<int>& A) {
        int pivot = -1, n = A.size();

        // Step 1: Find pivot
        for (int i = n - 2; i >= 0; i--) {
            if (A[i] < A[i + 1]) {
                pivot = i;
                break;
            }
        }

        // If no pivot found, reverse whole array
        if (pivot == -1) {
            reverse(A.begin(), A.end());
            return;
        }

        // Step 2: Find next greater element and swap
        for (int i = n - 1; i > pivot; i--) {
            if (A[i] > A[pivot]) {
                swap(A[i], A[pivot]);
                break;
            }
        }

        // Step 3: Reverse remaining part
        int i = pivot + 1, j = n - 1;

        while (i <= j) {
            swap(A[i++], A[j--]);
        }
    }
};

int main() {
    vector<int> arr = {1, 2, 3};

    Solution obj;
    obj.nextPermutation(arr);

    cout << "Next Permutation: ";

    for (int x : arr) {
        cout << x << " ";
    }

    return 0;
}