#include <iostream>
#include <vector>
using namespace std;

vector<int> adj[5];
bool seen[5];

void addWalkway(int a, int b) {
    adj[a].push_back(b);
    adj[b].push_back(a);
}

void go(int u) {
    seen[u] = true;
    for (int i = 0; i < adj[u].size(); i++) {
        int v = adj[u][i];
        if (!seen[v]) go(v);
    }
}

int main() {
    string names[5] = {"Admin", "Library", "Science Block", "Cafe", "Auditorium"};

    addWalkway(0, 1);
    addWalkway(1, 2);
    addWalkway(0, 3);
    addWalkway(3, 4);

    for (int i = 0; i < 5; i++) seen[i] = false;

    go(0);

    bool ok = true;
    for (int i = 0; i < 5; i++) {
        cout << names[i] << (seen[i] ? " - reachable" : " - NOT reachable") << endl;
        if (!seen[i]) ok = false;
    }

    if (ok)
        cout << "\nThe graph is CONNECTED" << endl;
    else
        cout << "\nThe graph is DISCONNECTED" << endl;
    return 0;
}
