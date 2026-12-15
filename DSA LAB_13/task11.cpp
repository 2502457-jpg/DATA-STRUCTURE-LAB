#include <iostream>
#include <vector>
#include <queue>
#include <string>
using namespace std;

int main() {
    string name[7] = {"Ali", "Sara", "Hamza", "Ayesha", "Usman", "Zainab", "Bilal"};
    vector<int> adj[7];

    int e[][2] = {{0,1},{0,2},{1,3},{2,4},{3,5},{4,5},{4,6}};
    for (int i = 0; i < 7; i++) {
        adj[e[i][0]].push_back(e[i][1]);
        adj[e[i][1]].push_back(e[i][0]);
    }

    int start = 0;
    int level[7];
    for (int i = 0; i < 7; i++) level[i] = -1;

    queue<int> q;
    q.push(start);
    level[start] = 0;

    while (!q.empty()) {
        int u = q.front();
        q.pop();
        for (int i = 0; i < adj[u].size(); i++) {
            int v = adj[u][i];
            if (level[v] == -1) {
                level[v] = level[u] + 1;
                q.push(v);
            }
        }
    }

    cout << "BFS from " << name[start] << endl;
    for (int l = 0; l < 7; l++) {
        bool any = false;
        for (int i = 0; i < 7; i++) {
            if (level[i] == l) {
                if (!any) { cout << "Level " << l << ": "; any = true; }
                cout << name[i] << " ";
            }
        }
        if (any) cout << endl;
    }
    return 0;
}
