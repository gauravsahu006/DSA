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

    // BFS traversal
    void bfs() {
        queue<int> Q;
        vector<bool> vis(V, false);

        Q.push(0);
        vis[0] = true;

        while (Q.size() > 0) {
            int u = Q.front();
            Q.pop();

            cout << u << " ";

            for(int v : l[u]) {
                if(!vis[v]) {
                    vis[v] = true;
                    Q.push(v);
                }
            }
            
        }

        cout << endl;
        
    }

    // DFS traversal
    void dfsHelper(int u, vector<bool>& vis) {
        cout << u << " ";
        vis[u] = true;

        for(int v : l[u]) {
            if(!vis[v]) {
                dfsHelper(v, vis);
            }
        }
    }

    void dfs() {
        int src = 0;
        vector<bool> vis(V, false);

        dfsHelper(src, vis);
        cout<< endl;
    }

};

int main() {
    Graph g(5);

    g.addEgde(0, 1);
    g.addEgde(1, 2);
    g.addEgde(1, 3);
    g.addEgde(2, 4);

    cout << "Dfs : ";
    g.dfs();

    cout << "Bfs : ";
    g.bfs();
    return 0;
}