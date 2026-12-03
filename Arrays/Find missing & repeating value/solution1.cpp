#include <bits/stdc++.h>
using namespace std;

vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
    vector<int> ans;
    unordered_set<int> s;

    int n = grid.size();
    int a = 0, b = 0;
    int actualSum = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            actualSum += grid[i][j];

            if (s.find(grid[i][j]) != s.end()) {
                a = grid[i][j];
            }

            s.insert(grid[i][j]);
        }
    }

    int total = n * n;
    int expectedSum = total * (total + 1) / 2;

    b = expectedSum + a - actualSum;

    ans.push_back(a);
    ans.push_back(b);

    return ans;
}

int main() {
    vector<vector<int>> grid = {
        {1, 3},
        {2, 2}
    };

    vector<int> ans = findMissingAndRepeatedValues(grid);

    cout << "Repeated: " << ans[0] << endl;
    cout << "Missing: " << ans[1] << endl;

    return 0;
}