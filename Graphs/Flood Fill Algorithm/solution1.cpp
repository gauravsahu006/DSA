
#include<iostream>
#include<vector>
using namespace std;

class Solution {
public:
    void dfs(vector<vector<int>>& image, int i, int j,
             int newColor, int orgColor) {

        if(i < 0 || j < 0 ||
           i >= image.size() || j >= image[0].size() ||
           image[i][j] == newColor ||
           image[i][j] != orgColor) {
            return;
        }

        image[i][j] = newColor;

        dfs(image, i-1, j, newColor, orgColor); // Top
        dfs(image, i, j+1, newColor, orgColor); // Right
        dfs(image, i+1, j, newColor, orgColor); // Bottom
        dfs(image, i, j-1, newColor, orgColor); // Left
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image,
                                  int sr, int sc, int color) {

        dfs(image, sr, sc, color, image[sr][sc]);

        return image;
    }
};

int main() {

    vector<vector<int>> image = {
        {1, 1, 1},
        {1, 1, 0},
        {1, 0, 1}
    };

    int sr = 1;
    int sc = 1;
    int color = 2;

    Solution obj;

    vector<vector<int>> ans = obj.floodFill(image, sr, sc, color);

    cout << "Updated Image:" << endl;

    for(auto row : ans) {
        for(auto pixel : row) {
            cout << pixel << " ";
        }
        cout << endl;
    }

    return 0;
}
