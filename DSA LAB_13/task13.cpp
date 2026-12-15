#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class DAG {
public:
    int n;
    vector<vector<int>> adj;
    DAG(int n) {
        this->n = n;
        adj.resize(n);
    }
    void dependency(int a, int b) {
        adj[a].push_back(b);
    }
    bool isDAG() {
        vector<int> indeg(n, 0);
        for (int i = 0; i < n; i++)
            for (int v : adj[i]) indeg[v]++;
        queue<int> q;
        for (int i = 0; i < n; i++)
            if (indeg[i] == 0) q.push(i);
        int done = 0;
        while (!q.empty()) {
            int u = q.front(); q.pop();
            done++;
            for (int v : adj[u]) {
                indeg[v]--;
                if (indeg[v] == 0) q.push(v);
            }
        }
        return done == n;
    }
};

int main() {
    DAG g(6);
    g.dependency(0, 1);
    g.dependency(0, 2);
    g.dependency(1, 3);
    g.dependency(2, 3);
    g.dependency(3, 4);
    g.dependency(3, 5);

    for (int i = 0; i < 6; i++) {
        cout << "Task " << i << " -> ";
        if (g.adj[i].empty()) cout << "none";
        for (int v : g.adj[i]) cout << v << " ";
        cout << endl;
    }

    if (g.isDAG())
        cout << "\nNo cycle found, the graph is a valid DAG" << endl;
    else
        cout << "\nCycle found, not a DAG" << endl;
    return 0;
}
