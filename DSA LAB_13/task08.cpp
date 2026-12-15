#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Net {
public:
    vector<string> c;
    vector<vector<int>> adj;
    vector<bool> seen;

    Net() {
        c = {"Rawalpindi", "Lahore", "Multan", "Karachi", "Hyderabad", "Gwadar", "Skardu"};
        adj = vector<vector<int>>(7);
        seen = vector<bool>(7, false);
    }

    void road(int a, int b) {
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    void visit(int u, vector<int>& group) {
        seen[u] = true;
        group.push_back(u);
        for (int v : adj[u]) {
            if (!seen[v]) visit(v, group);
        }
    }
};

int main() {
    Net n;
    n.road(0, 1);
    n.road(1, 2);
    n.road(0, 2);
    n.road(3, 4);

    int count = 0;
    for (int i = 0; i < 7; i++) {
        if (!n.seen[i]) {
            vector<int> g;
            n.visit(i, g);
            count++;
            cout << "Network " << count << " : ";
            for (int x : g) cout << n.c[x] << "  ";
            cout << endl;
        }
    }
    cout << "Total number of separate networks: " << count << endl;
}
