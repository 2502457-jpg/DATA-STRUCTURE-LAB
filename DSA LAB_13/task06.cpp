#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    int n = 6;
    vector<vector<int>> g(n);
    int links[][2] = {{0,1},{1,2},{2,3},{3,0},{3,4}};

    for (auto &l : links) {
        g[l[0]].push_back(l[1]);
        g[l[1]].push_back(l[0]);
    }

    vector<int> vis(n, 0);
    queue<int> q;
    q.push(0);
    vis[0] = 1;
    while (!q.empty()) {
        int cur = q.front();
        q.pop();
        for (int nb : g[cur]) {
            if (vis[nb] == 0) {
                vis[nb] = 1;
                q.push(nb);
            }
        }
    }

    int count = 0;
    for (int i = 0; i < n; i++) {
        if (vis[i]) {
            cout << "Router " << i << " reachable from Router 0" << endl;
            count++;
        } else {
            cout << "Router " << i << " cannot be reached" << endl;
        }
    }

    cout << endl;
    if (count == n)
        cout << "All routers can communicate with each other." << endl;
    else
        cout << "Not all routers are reachable (" << count << " of " << n << ")." << endl;
}
