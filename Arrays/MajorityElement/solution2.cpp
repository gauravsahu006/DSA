#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int freq = 0 , ans = 0;

        for(int i=0; i<nums.size(); i++) {
            if(freq == 0){
                ans = nums[i];
            } 
            if(ans == nums[i]){
                freq++;
            }
            else{
                freq--;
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