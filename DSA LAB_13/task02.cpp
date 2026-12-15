#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Campus {
    string b[5];
    vector<int> roads[5];
public:
    Campus() {
        b[0] = "Main Gate";
        b[1] = "Library";
        b[2] = "CS Department";
        b[3] = "Cafeteria";
        b[4] = "Hostel";
    }
    void addRoad(int x, int y) {
        roads[x].push_back(y);
        roads[y].push_back(x);
    }
    void display() {
        cout << "Buildings on campus:" << endl;
        for (int i = 0; i < 5; i++) {
            cout << "  " << i + 1 << ". " << b[i] << endl;
        }
        cout << "\nRoads:\n";
        for (int i = 0; i < 5; i++) {
            cout << b[i] << " <--> ";
            for (int k = 0; k < roads[i].size(); k++) {
                cout << b[roads[i][k]];
                if (k != roads[i].size() - 1) cout << ", ";
            }
            cout << "\n";
        }
    }
};

int main()
{
    Campus c;
    c.addRoad(0, 1);
    c.addRoad(0, 3);
    c.addRoad(1, 2);
    c.addRoad(2, 3);
    c.addRoad(3, 4);
    c.display();
}
