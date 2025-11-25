#include <iostream>
#include <vector>

using namespace std;

class Graph {
private:
    int numVertices; 
    vector<vector<int>> adjMatrix;

public:
    Graph (int v) {
        numVertices = v;
        adjMatrix.resize(numVertices, vector<int>(numVertices, 0));     
    }

    void addEdge(int i, int j) {
       if (i >= 0 && i < numVertices && j >= 0 && j < numVertices) {
           adjMatrix[i][j] = 1;
           adjMatrix[j][i] = 1;
       }
       else {
           cout << "Indeks simpul tidak valid!" << endl;
       }
    }
    void printAdjMatrix() {
        cout << "Adjacency Matrix:" << endl;
        for (int i = 0; i < numVertices; i++) {
            for (int j = 0; j < numVertices; j++) {
                cout << adjMatrix[i][j] << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    Graph g(5);

    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(0, 3);
    g.addEdge(0, 4);
    g.addEdge(0, 5);

    g.printAdjMatrix();
}
