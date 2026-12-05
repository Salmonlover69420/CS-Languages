/*
    You are given a weighted simple graph (represented by a list of m edges) with n vertices numbered from 0 to n−1. 
    Each edge is represented by (u, v, w) where u and v are the endpoints of the edge and w > 0 is the weight. 
    Write a C++ function that converts this edge list into an adjacency matrix of size n * n.
*/

#include <vector>

using namespace std;

typedef pair<int, int> pii;
typedef vector<pair<pii, int>> EdgeList;

typedef vector<int> vi;
typedef vector<vi> AdjMatrix;

AdjMatrix EdgeListToAdjMatrix(const EdgeList &E, int n) {
    AdjMatrix M(n, vi(n, 0));

    for (auto &e : E) {
        int u = e.first.first;
        int v = e.first.second;
        int w = e.second;

        M[u][v] = w;
        M[v][u] = w;
    }

    return M;
}
