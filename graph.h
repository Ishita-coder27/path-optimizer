#ifndef GRAPH_H
#define GRAPH_H

#include <vector>
#include <utility>

class Graph {
private:
    int V;
    std::vector<std::vector<std::pair<int,int>>> adj;

public:
    Graph(int v);
    void addEdge(int u,int v,int w);
    void shortestPath(int src);
};

#endif