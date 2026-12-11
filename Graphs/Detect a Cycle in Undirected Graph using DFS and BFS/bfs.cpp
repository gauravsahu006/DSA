#include<iostream>
#include<vector>
#include<list>
#include<queue>

using namespace std;

class Graph {
    int V;
    list<int> *l;

public:
    
    Graph(int V) {
        this->V = V;
        l = new list<int> [V];
     }

    void addEgde(int u, int v) {
        l[u].push_back(v);
        l[v].push_back(u);
     }

    bool isCycleUndirDFS(int src, vector<bool>& vis) {
        queue<pair<int, int>> q;

        q.push({src, -1});
        vis[src] = true;

        while(q.size() > 0) {
            int u = q.front().first;
            int parU = q.front().second;
            q.pop();

            list<int>neighbors = l[u];
            for(int v : neighbors) {
                if(!vis[v]) {
                    q.push({v, u});
                    vis[v] = true;
                } else if(v != parU) {
                    return true;
                }
            }
        }

        return false;
    }

    bool isCycle() {
       vector<bool> vis(V, false);

       for(int i=0; i<V; i++) {
        if(!vis[i]) {
            if(isCycleUndirDFS(i, vis)) {
                return true;
            }
         }
       }

       return false;
    }

};

int main() {
    Graph g(5);

    g.addEgde(0, 1);
    // g.addEgde(0, 2);
    g.addEgde(0, 3);
    g.addEgde(1, 2);
    g.addEgde(3, 4);

    cout << g.isCycle() << endl;
    return 0;
}