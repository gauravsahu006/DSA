
#include<iostream>
#include<vector>
#include<list>
#include<queue>
#include<stack>
using namespace std;

class Solution {
public:
    bool isCycleDirDFS(int curr, vector<vector<int>>& adj,
                       vector<bool>& vis, vector<bool>& recPath) {

        vis[curr] = true;
        recPath[curr] = true;

        for(int v : adj[curr]) {
            if(!vis[v]) {
                if(isCycleDirDFS(v, adj, vis, recPath)) {
                    return true;
                }
            }
            else if(recPath[v]) {
                return true;
            }
        }

        recPath[curr] = false;
        return false;
    }

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {

        vector<vector<int>> adj(numCourses);

        for(auto p : prerequisites) {
            adj[p[1]].push_back(p[0]);
        }

        vector<bool> vis(numCourses, false);
        vector<bool> recPath(numCourses, false);

        for(int i = 0; i < numCourses; i++) {
            if(!vis[i]) {
                if(isCycleDirDFS(i, adj, vis, recPath)) {
                    return false;
                }
            }
        }

        return true;
    }
};

int main() {
    int numCourses = 2;

    vector<vector<int>> prerequisites = {
        {1, 0},
        {0, 1}
    };

    Solution obj;

    cout << boolalpha << obj.canFinish(numCourses, prerequisites);

    return 0;
}
