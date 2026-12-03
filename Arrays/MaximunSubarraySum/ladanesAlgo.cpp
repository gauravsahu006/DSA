#include <iostream>

using namespace std;

int n = 5;
int arr[5] = {1, 2, 3, 4, 5};

int main()
{
    int currSum = 0;
    int maxSum = INT_FAST8_MIN;
     for(int val=0; val<n; val++){
        currSum += arr[val];
        maxSum = max(currSum , maxSum);

        if(currSum < 0 ){
            currSum = 0;
        }
     }
     
    cout<< "Max subarray sum = "<< maxSum << endl;
}