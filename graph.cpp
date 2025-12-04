#include "graph.h"

Graph::Graph() {
    n = 0;
    adjMatrix = NULL;
    degree = NULL;
}

Graph::Graph(int numVertices) {
    n = numVertices;

    // allocate 2D adjacency matrix for storage
    adjMatrix = new int*[n];
    for (int i = 0; i < n; i++) {
        adjMatrix[i] = new int[n];
    }

    // initialize matrix to 0, build on later
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            adjMatrix[i][j] = 0;
        }
    }

    // allocate and init degrees
    degree = new int[n];
    for (int i = 0; i < n; i++) {
        degree[i] = 0;
    }
}

Graph::~Graph() {
    if (adjMatrix != NULL) {
        for (int i = 0; i < n; i++) {
            delete [] adjMatrix[i];
        }
        delete [] adjMatrix;
    }

    if (degree != NULL) {
        delete [] degree;
    }
}

void Graph::addEdge(int u, int v, int w) {
    // convert to 0-based since c++ is 0-based index
    int ui = u - 1;
    int vi = v - 1;

    adjMatrix[ui][vi] = w;
    adjMatrix[vi][ui] = w;

    degree[ui]++;
    degree[vi]++;
}

void Graph::printAdjMatrix() const {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << adjMatrix[i][j];
            if (j < n - 1) {
                cout << " ";
            }
        }
        cout << endl;
    }
}

int Graph::getOddDegreeNodes(int *outArray) const {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (degree[i] % 2 == 1) {
            outArray[count] = i + 1;  // store as 1-based, since Luo requests working on 1-based
            count++;
        }
    }
    return count;
}

void Graph::printOddDegreeNodes() const {
    // temporary array to hold odd nodes
    int *odd = new int[n];
    int count = getOddDegreeNodes(odd);

    cout << "The nodes with odd degrees in G are:" << endl;
    cout << "0 = { ";
    for (int i = 0; i < count; i++) {
        cout << odd[i];
        if (i < count - 1) {
            cout << " ";
        }
    }
    cout << " }" << endl;

    //delete array when finished
    delete [] odd;
}


