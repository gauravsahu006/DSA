#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& arr, int tar) {
        unordered_map<int, int> m;
        vector<int> ans;

        for (int i = 0; i < arr.size(); i++) {
            int first = arr[i];
            int sec = tar - first;

            if (m.find(sec) != m.end()) {
                ans.push_back(m[sec]); // First index
                ans.push_back(i);      // Second index
                break;
            }

            m[first] = i;
        }

        return ans;
    }
};

int main() {
    Solution obj;

    vector<int> arr = {2, 7, 11, 15};
    int target = 9;

    vector<int> ans = obj.twoSum(arr, target);

    if (!ans.empty()) {
        cout << "Indices: " << ans[0] << " " << ans[1] << endl;
    } else {
        cout << "No pair found" << endl;
    }

    return 0;
}