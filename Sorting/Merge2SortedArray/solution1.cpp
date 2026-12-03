#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    void merge(vector<int>& A, int m, vector<int>& B, int n) {
        int idx = m + n - 1;
        int i = m - 1;
        int j = n - 1;

        // Merge from back
        while (i >= 0 && j >= 0) {
            if (A[i] >= B[j]) {
                A[idx--] = A[i--];
            } else {
                A[idx--] = B[j--];
            }
        }

        // Copy remaining elements of B
        while (j >= 0) {
            A[idx--] = B[j--];
        }
    }
};

int main() {
    vector<int> A = {1, 2, 3, 0, 0, 0};
    vector<int> B = {2, 5, 6};

    int m = 3;
    int n = 3;

    Solution obj;
    obj.merge(A, m, B, n);

    cout << "Merged Array: ";
    for (int x : A) {
        cout << x << " ";
    }

    return 0;
}

// Time Complexity: O(m + n)
//Space Complexity: O(1)