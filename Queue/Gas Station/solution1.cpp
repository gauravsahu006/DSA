
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {

        int totalGas = 0, totalCost = 0;

        int start = 0, currGas = 0;

        for(int i = 0; i < gas.size(); i++) {

            totalGas += gas[i];
            totalCost += cost[i];

            currGas += (gas[i] - cost[i]);

            if(currGas < 0) {
                start = i + 1;
                currGas = 0;
            }
        }

        return totalGas < totalCost ? -1 : start;
    }
};

int main() {

    Solution obj;

    vector<int> gas = {1, 2, 3, 4, 5};
    vector<int> cost = {3, 4, 5, 1, 2};

    cout << "Starting Station: "
         << obj.canCompleteCircuit(gas, cost);

    return 0;
}
