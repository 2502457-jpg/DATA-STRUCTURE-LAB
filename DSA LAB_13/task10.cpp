#include <iostream>
#include <vector>
using namespace std;

class Network {
    int n;
    vector<int> adj[6];
    int visited[6];
public:
    Network() {
        n = 6;
        for (int i = 0; i < n; i++) visited[i] = 0;
    }
    void connect(int a, int b) {
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    void dfs(int node) {
        visited[node] = 1;
        cout << "Computer " << node << "  ";
        for (int i = 0; i < adj[node].size(); i++) {
            int next = adj[node][i];
            if (visited[next] == 0)
                dfs(next);
        }
    }
};

int main() {
    Network office;
    office.connect(0, 1);
    office.connect(0, 2);
    office.connect(1, 3);
    office.connect(2, 4);
    office.connect(3, 5);
    office.connect(4, 5);

    cout << "DFS traversal order:" << endl;
    office.dfs(0);
    cout << endl;
    return 0;
}
