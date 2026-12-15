#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    int n = 6;
    vector<int> adj[6];
    int indegree[6] = {0};

    int pre[5][2] = {{0,2},{1,2},{2,3},{2,4},{3,5}};
    for (int i = 0; i < 5; i++) {
        adj[pre[i][0]].push_back(pre[i][1]);
        indegree[pre[i][1]]++;
    }

    queue<int> q;
    for (int i = 0; i < n; i++) {
        if (indegree[i] == 0) q.push(i);
    }

    vector<int> order;
    while (!q.empty()) {
        int c = q.front();
        q.pop();
        order.push_back(c);
        for (int i = 0; i < adj[c].size(); i++) {
            int nx = adj[c][i];
            indegree[nx]--;
            if (indegree[nx] == 0) q.push(nx);
        }
    }

    if (order.size() != n) {
        cout << "Cycle detected, no valid order" << endl;
        return 0;
    }

    cout << "Valid course completion order:" << endl;
    for (int i = 0; i < order.size(); i++) {
        cout << "Course " << order[i];
        if (i != order.size() - 1) cout << " -> ";
    }
    cout << endl;
    return 0;
}
