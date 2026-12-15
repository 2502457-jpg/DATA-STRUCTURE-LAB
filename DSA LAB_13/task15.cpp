#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

vector<int> adj[6];

void addRoad(int a, int b) {
    adj[a].push_back(b);
    adj[b].push_back(a);
}

int main() {
    addRoad(0, 1);
    addRoad(0, 2);
    addRoad(1, 3);
    addRoad(2, 3);
    addRoad(3, 4);
    addRoad(4, 5);

    int src = 0, dest = 5;
    int parent[6];
    bool vis[6];
    for (int i = 0; i < 6; i++) {
        parent[i] = -1;
        vis[i] = false;
    }

    queue<int> q;
    q.push(src);
    vis[src] = true;

    while (!q.empty()) {
        int u = q.front();
        q.pop();
        for (int i = 0; i < adj[u].size(); i++) {
            int v = adj[u][i];
            if (!vis[v]) {
                vis[v] = true;
                parent[v] = u;
                q.push(v);
            }
        }
    }

    vector<int> path;
    for (int x = dest; x != -1; x = parent[x])
        path.push_back(x);
    reverse(path.begin(), path.end());

    cout << "Shortest route from " << src << " to " << dest << ": ";
    for (int i = 0; i < path.size(); i++) {
        cout << path[i];
        if (i + 1 < path.size()) cout << " -> ";
    }
    cout << endl;
    cout << "Total number of roads = " << path.size() - 1 << endl;
    return 0;
}
