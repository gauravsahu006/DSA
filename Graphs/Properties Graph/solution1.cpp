
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int numberOfComponents(vector<vector<int>>& properties, int k) {
        int n = properties.size();

        // Convert each row into a set
        vector<unordered_set<int>> st(n);

        for (int i = 0; i < n; i++) {
            for (int x : properties[i]) {
                st[i].insert(x);
            }
        }

        // Build adjacency list
        vector<vector<int>> adj(n);

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                int common = 0;

                for (int x : st[i]) {
                    if (st[j].count(x)) {
                        common++;
                    }
                }

                if (common >= k) {
                    adj[i].push_back(j);
                    adj[j].push_back(i);
                }
            }
        }

        // DFS
        vector<bool> visited(n, false);

        function<void(int)> dfs = [&](int node) {
            visited[node] = true;

            for (int neighbour : adj[node]) {
                if (!visited[neighbour]) {
                    dfs(neighbour);
                }
            }
        };

        // Count connected components
        int ans = 0;

        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                dfs(i);
                ans++;
            }
        }

        return ans;
    }
};
