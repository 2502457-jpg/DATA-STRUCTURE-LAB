#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
#include <climits>
using namespace std;

vector<pair<int,int>> adj[5];

void road(int a, int b, int w) {
    adj[a].push_back({b, w});
    adj[b].push_back({a, w});
}

int main() {
    char name[5] = {'A', 'B', 'C', 'D', 'E'};

    road(0, 1, 4);
    road(0, 2, 2);
    road(1, 2, 1);
    road(1, 3, 5);
    road(2, 3, 8);
    road(2, 4, 10);
    road(3, 4, 2);

    int dist[5], par[5];
    for (int i = 0; i < 5; i++) {
        dist[i] = INT_MAX;
        par[i] = -1;
    }

    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
    dist[0] = 0;
    pq.push({0, 0});

    while (!pq.empty()) {
        int d = pq.top().first;
        int u = pq.top().second;
        pq.pop();
        if (d > dist[u]) continue;
        for (auto p : adj[u]) {
            int v = p.first, w = p.second;
            if (dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                par[v] = u;
                pq.push({dist[v], v});
            }
        }
    }

    vector<int> path;
    for (int x = 4; x != -1; x = par[x]) path.push_back(x);
    reverse(path.begin(), path.end());

    cout << "Shortest route from City A to City E: ";
    for (int i = 0; i < path.size(); i++) {
        cout << name[path[i]];
        if (i != path.size() - 1) cout << " -> ";
    }
    cout << endl << "Total distance = " << dist[4] << " km" << endl;
    return 0;
}
