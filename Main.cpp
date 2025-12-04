#include "Edge.h"
#include "graph.h"
#include <iostream>

using namespace std;

int main() {

    int numOfVertices;
    int numOfEdges;

    //read n & m
    if (!cin.eof()) {
        cin >> numOfVertices;
        cin >> numOfEdges;
    } else {
        cout << "Input not found!" << endl;
        return 0;
    }

    // construct graph since n is known
    Graph g(numOfVertices);

    // read m edges
    for (int i = 0; i < numOfEdges; i++) {
        int startVertice;
        int endVertice;
        int weight;

        if (!(cin >> startVertice >> endVertice >> weight)) {
            // input error or early EOF
            break;
        }

        Edge* newEdge = new Edge(startVertice, endVertice);
        newEdge->setWeight(weight);

        g.addEdge(startVertice, endVertice, weight);
    }

    //adjacency matrix
    g.printAdjMatrix();
    cout << endl;

    //odd-degree nodes
    g.printOddDegreeNodes();
    cout << endl;

    // dijkstra from each odd node here


    return 0;
}


