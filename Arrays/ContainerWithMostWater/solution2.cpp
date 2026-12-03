#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maxArea(vector<int>& height) {
        int maxWater = 0;
        int lp = 0, rp = height.size() - 1;

        while(lp < rp) {
            int w = rp - lp;
            int ht = min(height[lp], height[rp]);
            int currWater = w * ht;

            maxWater = max(maxWater, currWater);

            // move pointer
            if(height[lp] < height[rp]) {
                lp++;
            } else {
                rp--;
            }
        }
        return maxWater;
    }
};

int main() {
    Solution obj;

    vector<int> height = {1,8,6,2,5,4,8,3,7};

    int result = obj.maxArea(height);

    cout << "Maximum Water Area: " << result << endl;

    return 0;
}