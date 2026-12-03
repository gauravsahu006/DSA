#include <bits/stdc++.h>
using namespace std;

void getAllSubsets(
    vector<int>& nums,
    vector<int>& ans,
    int i,
    vector<vector<int>>& allSubsets
) {
    if (i == nums.size()) {
        allSubsets.push_back(ans);
        return;
    }

    // include
    ans.push_back(nums[i]);
    getAllSubsets(nums, ans, i + 1, allSubsets);

    ans.pop_back(); // backtrack

    // exclude
    getAllSubsets(nums, ans, i + 1, allSubsets);
}

int main() {
    vector<int> nums = {1, 2, 3};

    vector<int> ans;
    vector<vector<int>> allSubsets;

    getAllSubsets(nums, ans, 0, allSubsets);

    // Print all subsets
    for (vector<int> subset : allSubsets) {
        cout << "[ ";

        for (int val : subset) {
            cout << val << " ";
        }

        cout << "]" << endl;
    }

    return 0;
}