#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

class Hospital {
public:
    vector<vector<pair<int,int> > > g;
    Hospital() { g.resize(6); }
    void addRoad(int u, int v, int w) {
        g[u].push_back(make_pair(v, w));
        g[v].push_back(make_pair(u, w));
    }
};

int main() {
    Hospital h;
    h.addRoad(0, 1, 5);
    h.addRoad(0, 2, 3);
    h.addRoad(1, 2, 2);
    h.addRoad(1, 3, 6);
    h.addRoad(2, 4, 4);
    h.addRoad(3, 4, 2);
    h.addRoad(3, 5, 5);
    h.addRoad(4, 5, 3);

    vector<int> dist(6, 1000000);
    vector<int> prev(6, -1);
    priority_queue<pair<int,int>, vector<pair<int,int> >, greater<pair<int,int> > > pq;

    dist[0] = 0;
    pq.push(make_pair(0, 0));

    while (!pq.empty()) {
        pair<int,int> top = pq.top();
        pq.pop();
        int u = top.second;
        if (top.first > dist[u]) continue;
        for (int i = 0; i < h.g[u].size(); i++) {
            int v = h.g[u][i].first;
            int w = h.g[u][i].second;
            if (dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                prev[v] = u;
                pq.push(make_pair(dist[v], v));
            }
        }
    }

    vector<int> route;
    int cur = 5;
    while (cur != -1) {
        route.push_back(cur);
        cur = prev[cur];
    }
    reverse(route.begin(), route.end());

    cout << "Ambulance route (Main Gate to Emergency Ward):" << endl;
    for (int i = 0; i < route.size(); i++) {
        cout << route[i];
        if (i < route.size() - 1) cout << " -> ";
    }
    cout << endl;
    cout << "Total distance: " << dist[5] << " km" << endl;
    return 0;
}
