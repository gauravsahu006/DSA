#include<iostream>
#include<vector>
#include<list>
#include<queue>
#include<stack>
using namespace std;

class Graph {
    int v;
    list<int> *l;

    public:
    Graph(int v) {
        this->v = v;
        l = new list<int> [v];
    }

    void addEdge(int u, int v) {
        l[u].push_back(v);
    }

    void topoSort() {
       vector<int> res;

       // cal indeg
       vector<int> indeg(v, 0);
       for(int u=0; u<v; u++) {
        for(int V : l[u]) {
            indeg[V]++;
         }
       }

       // 0 indeg => Q
       queue<int>q;
       for(int i=0; i<v; i++) {
        if(indeg[i] == 0) {
            q.push(i);
         }
       }

       // bfs
       while(q.size() > 0) {
        int curr = q.front();
        q.pop();
        res.push_back(curr);

        for(int V : l[curr]) {
            indeg[V]--;
            if(indeg[V] == 0) {
                q.push(V);
            }
         }
       }

       // result
       for(int val : res) {
        cout << val << " ";
       }
       cout << endl;
    }
    
};

int main() {
    Graph g(6);

    g.addEdge(3,1);
    g.addEdge(2,3);
    g.addEdge(4,0);
    g.addEdge(4,1);
    g.addEdge(5,0);
    g.addEdge(5,2);

    g.topoSort();

    return 0;
}