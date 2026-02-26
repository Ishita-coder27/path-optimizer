#include "graph.h"
#include <iostream>
#include <vector>
#include <queue>
#include <climits>
#include <functional>

using namespace std;

/* ---------- CONSTRUCTOR (MISSING) ---------- */
Graph::Graph(int v) {
    V = v;
    adj.resize(V);
}

/* ---------- ADD EDGE (MISSING) ---------- */
void Graph::addEdge(int u, int v, int w) {
    adj[u].push_back({v, w});
    adj[v].push_back({u, w});   // remove if graph is directed
}

/* ---------- DIJKSTRA ---------- */
void Graph::shortestPath(int src) {

    vector<int> dist(V, INT_MAX);

    priority_queue<
        pair<int,int>,
        vector<pair<int,int>>,
        greater<pair<int,int>>
    > pq;

    dist[src] = 0;
    pq.push({0, src});

    while (!pq.empty()) {

        auto top = pq.top();
        int d = top.first;
        int u = top.second;
        pq.pop();

        if (d > dist[u]) continue;

        for (auto edge : adj[u]) {
            int v = edge.first;
            int w = edge.second;

            if (dist[v] > d + w) {
                dist[v] = d + w;
                pq.push({dist[v], v});
            }
        }
    }

    for (int i = 0; i < V; i++)
        cout << "Node " << i << " : " << dist[i] << endl;
}