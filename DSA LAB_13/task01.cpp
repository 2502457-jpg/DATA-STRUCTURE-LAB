#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
public:
    int n;
    vector<string> names;
    vector<vector<int>> adj;

    Graph(vector<string> nm) {
        names = nm;
        n = nm.size();
        adj.resize(n);
    }

    void addFriend(int a, int b) {
        adj[a].push_back(b);
        adj[b].push_back(a);
    }

    void show() {
        cout << "Users:" << endl;
        for (int i = 0; i < n; i++)
            cout << i << " -> " << names[i] << endl;

        cout << endl << "Friendships:" << endl;
        for (int i = 0; i < n; i++) {
            cout << names[i] << " is friends with: ";
            for (int j = 0; j < adj[i].size(); j++)
                cout << names[adj[i][j]] << "  ";
            cout << endl;
        }
    }
};

int main() {
    vector<string> u = {"Ali", "Sara", "Hamza", "Ayesha", "Usman"};
    Graph g(u);
    g.addFriend(0, 1);
    g.addFriend(0, 2);
    g.addFriend(1, 3);
    g.addFriend(2, 3);
    g.addFriend(3, 4);
    g.show();
    return 0;
}
