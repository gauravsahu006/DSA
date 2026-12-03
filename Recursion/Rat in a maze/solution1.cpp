#include <bits/stdc++.h>
using namespace std;

void helper(vector<vector<int>>& mat, int r, int c,
            string path, vector<string>& ans) {

    int n = mat.size();

    // Invalid cell
    if (r < 0 || c < 0 || r >= n || c >= n ||
        mat[r][c] == 0 || mat[r][c] == -1) {
        return;
    }

    // Destination
    if (r == n - 1 && c == n - 1) {
        ans.push_back(path);
        return;
    }

    // Mark visited
    mat[r][c] = -1;

    // Down
    helper(mat, r + 1, c, path + "D", ans);

    // Up
    helper(mat, r - 1, c, path + "U", ans);

    // Left
    helper(mat, r, c - 1, path + "L", ans);

    // Right
    helper(mat, r, c + 1, path + "R", ans);

    // Backtrack
    mat[r][c] = 1;
}

vector<string> findPaths(vector<vector<int>>& mat) {

    vector<string> ans;
    int n = mat.size();

    if (n == 0 || mat[0][0] == 0 || mat[n - 1][n - 1] == 0) {
        return ans;
    }

    helper(mat, 0, 0, "", ans);

    return ans;
}

int main() {

    vector<vector<int>> mat = {
        {1, 0, 0, 0},
        {1, 1, 0, 1},
        {1, 1, 0, 0},
        {0, 1, 1, 1}
    };

    vector<string> ans = findPaths(mat);

    cout << "Possible paths:" << endl;

    for (string path : ans) {
        cout << path << endl;
    }

    return 0;
}