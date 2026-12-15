#include <iostream>
#include <vector>
#include <string>
using namespace std;

class CityGraph {
    vector<string> city;
    vector<vector<int> > list;
public:
    CityGraph() {
        city = {"Islamabad", "Lahore", "Karachi", "Peshawar", "Quetta"};
        list.resize(5);
    }
    void addRoad(int a, int b) {
        list[a].push_back(b);
        list[b].push_back(a);
    }
    void show() {
        for (int i = 0; i < city.size(); i++) {
            cout << city[i] << " : ";
            for (int j = 0; j < list[i].size(); j++) {
                cout << city[list[i][j]];
                if (j < list[i].size() - 1)
                    cout << " -> ";
            }
            cout << endl;
        }
    }
};

int main() {
    CityGraph g;
    g.addRoad(0, 1);
    g.addRoad(0, 3);
    g.addRoad(1, 2);
    g.addRoad(2, 4);
    g.addRoad(3, 4);
    g.addRoad(1, 3);
    cout << "Cities and directly connected cities" << endl;
    cout << "------------------------------------" << endl;
    g.show();
    return 0;
}
