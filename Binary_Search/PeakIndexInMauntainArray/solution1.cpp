#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    int peakIndexInMountainArray(vector<int>& A) {

        int st = 1;
        int end = A.size() - 2;

        while (st <= end) {

            int mid = st + (end - st) / 2;

            // Peak element mil gaya
            if (A[mid - 1] < A[mid] && A[mid] > A[mid + 1]) {
                return mid;
            }

            // Increasing side me hai
            else if (A[mid - 1] < A[mid]) {
                st = mid + 1;
            }

            // Decreasing side me hai
            else {
                end = mid - 1;
            }
        }

        return -1;
    }
};

int main() {

    vector<int> arr = {0, 2, 4, 6, 5, 3, 1};

    Solution obj;

    int peakIndex = obj.peakIndexInMountainArray(arr);

    cout << "Peak Index: " << peakIndex << endl;
    cout << "Peak Element: " << arr[peakIndex] << endl;

    return 0;
}