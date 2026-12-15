#include <iostream>
#include <vector>
#include <string>
using namespace std;

vector<int> adj[7];
bool visited[7];
string b[7] = {"Main Gate", "Library", "Admin Block", "CS Department", "Cafeteria", "Gym", "Hostel"};

void addEdge(int u, int v) {
    adj[u].push_back(v);
    adj[v].push_back(u);
}

void dfs(int s) {
    visited[s] = true;
    cout << b[s] << endl;
    for (int i = 0; i < adj[s].size(); i++) {
        if (visited[adj[s][i]] == false) {
            dfs(adj[s][i]);
        }
    }
}

int main() {
    addEdge(0, 1);
    addEdge(0, 2);
    addEdge(1, 3);
    addEdge(1, 4);
    addEdge(2, 5);
    addEdge(4, 6);

    int start = 0;
    cout << "DFS starting from " << b[start] << ":" << endl << endl;
    dfs(start);
    return 0;
}
