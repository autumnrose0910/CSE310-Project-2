#ifndef GRAPH_H
#define GRAPH_H

#include <iostream>
#include <climits>   // for INT_MAX

using namespace std;

class Graph {
private:
    int n;          // number of vertices
    int **adjMatrix;
    int *degree;

public:
    Graph();                // default
    Graph(int numVertices); // allocate arrays
    ~Graph();               // deconstructor

    void addEdge(int u, int v, int w);

    void printAdjMatrix() const;

    // put odd-degree nodes' index (1-based) into outArray for storage, return count
    int getOddDegreeNodes(int *outArray) const;

    void printOddDegreeNodes() const;

    //still need to set up disjkstra & function to print shortest paths
};

#endif
