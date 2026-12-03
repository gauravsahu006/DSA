#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();

        // sort
        sort(nums.begin(), nums.end());

        // freq count
        int freq = 1, ans = nums[0];
        for(int i = 1; i < n; i++) {
            if(nums[i] == nums[i-1]) {
                freq++;
            } else {
                freq = 1;
                ans = nums[i];
            }
            if(freq > n/2) {
                return ans;
            }
        }
        return ans;
    }
};

int main() {
    int n;
    cout << "Enter size: ";
    cin >> n;

    vector<int> nums(n);
    cout << "Enter elements: ";
    for(int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    Solution obj;
    int result = obj.majorityElement(nums);

    cout << "Majority Element: " << result << endl;

    return 0;
}