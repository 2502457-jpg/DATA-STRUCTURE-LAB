#include <iostream>
#include <vector>
#include <queue>
#include <string>
using namespace std;

class Hospital {
    vector<string> dept;
    vector<vector<int> > path;
public:
    Hospital() {
        dept.push_back("Reception");
        dept.push_back("Emergency");
        dept.push_back("OPD");
        dept.push_back("Pharmacy");
        dept.push_back("Radiology");
        dept.push_back("Laboratory");
        dept.push_back("Surgery");
        path.resize(7);
    }
    void addPath(int a, int b) {
        path[a].push_back(b);
        path[b].push_back(a);
    }
    void bfs(int s) {
        vector<bool> vis(7, false);
        queue<int> q;
        q.push(s);
        vis[s] = true;
        int step = 1;
        while (!q.empty()) {
            int cur = q.front();
            q.pop();
            cout << step++ << ". " << dept[cur] << endl;
            for (int i = 0; i < path[cur].size(); i++) {
                int nx = path[cur][i];
                if (!vis[nx]) {
                    vis[nx] = true;
                    q.push(nx);
                }
            }
        }
    }
};

int main() {
    Hospital h;
    h.addPath(0, 1);
    h.addPath(0, 2);
    h.addPath(0, 3);
    h.addPath(1, 4);
    h.addPath(2, 5);
    h.addPath(4, 6);
    h.addPath(5, 6);
    cout << "Visiting order of departments (BFS from Reception)" << endl;
    h.bfs(0);
    return 0;
}
