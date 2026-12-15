#include <iostream>
#include <vector>
using namespace std;

int n = 8;
vector<int> adj[8];
int vis[8];
vector<int> comp;

void friendship(int a, int b)
{
    adj[a].push_back(b);
    adj[b].push_back(a);
}

void dfs(int u)
{
    vis[u] = 1;
    comp.push_back(u);
    for (int i = 0; i < adj[u].size(); i++)
        if (!vis[adj[u][i]])
            dfs(adj[u][i]);
}

int main()
{
    string user[8] = {"Ali", "Sara", "Hamza", "Ayesha", "Usman", "Zainab", "Bilal", "Hira"};

    friendship(0, 1);
    friendship(1, 2);
    friendship(3, 4);
    friendship(5, 6);
    friendship(6, 7);
    friendship(5, 7);

    int total = 0;
    for (int i = 0; i < n; i++) {
        if (vis[i] == 0) {
            comp.clear();
            dfs(i);
            total++;
            cout << "Group " << total << ": ";
            for (int j = 0; j < comp.size(); j++)
                cout << user[comp[j]] << " ";
            cout << endl;
        }
    }
    cout << "\nTotal separate friend groups = " << total << endl;
    return 0;
}
