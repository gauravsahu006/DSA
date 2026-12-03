#include <bits/stdc++.h>
using namespace std;

void getAllCombination(
    vector<int> &arr,
    int idx,
    int tar,
    vector<vector<int>> &ans,
    vector<int> &combin)
{
    if (idx == arr.size() || tar < 0)
    {
        return;
    }

    if (tar == 0)
    {
        ans.push_back(combin);
        return;
    }

    // Include - single
    combin.push_back(arr[idx]);

    getAllCombination(
        arr,
        idx + 1,
        tar - arr[idx],
        ans,
        combin);

    // Include - multiple
    getAllCombination(
        arr,
        idx,
        tar - arr[idx],
        ans,
        combin);

    // Backtrack
    combin.pop_back();

    // Exclude
    getAllCombination(
        arr,
        idx + 1,
        tar,
        ans,
        combin);
}

vector<vector<int>> combinationSum(vector<int> &arr, int tar)
{
    vector<vector<int>> ans;
    vector<int> combin;

    getAllCombination(arr, 0, tar, ans, combin);

    return ans;
}

int main()
{
    vector<int> arr = {2, 3, 6, 7};
    int tar = 7;

    vector<vector<int>> ans = combinationSum(arr, tar);

    cout << "Combinations:" << endl;

    for (auto combination : ans)
    {
        cout << "[ ";

        for (int x : combination)
        {
            cout << x << " ";
        }

        cout << "]" << endl;
    }

    return 0;
}