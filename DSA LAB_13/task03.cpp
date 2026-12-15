#include <iostream>
#include <string>
using namespace std;

class Graph {
    int mat[4][4];
    string label[4];
public:
    Graph() {
        for (int i = 0; i < 4; i++) {
            label[i] = "PC" + to_string(i + 1);
            for (int j = 0; j < 4; j++)
                mat[i][j] = 0;
        }
    }

    void connect(int a, int b) {
        mat[a][b] = 1;
        mat[b][a] = 1;
    }

    void print() {
        cout << "Adjacency Matrix" << endl << endl;
        cout << "      ";
        for (int i = 0; i < 4; i++) cout << label[i] << "  ";
        cout << endl;
        for (int i = 0; i < 4; i++) {
            cout << label[i] << "   ";
            for (int j = 0; j < 4; j++) {
                cout << " " << mat[i][j] << "   ";
            }
            cout << endl;
        }
    }
};

int main() {
    Graph lab;
    lab.connect(0, 1);
    lab.connect(0, 2);
    lab.connect(1, 3);
    lab.connect(2, 3);
    lab.print();
    return 0;
}
