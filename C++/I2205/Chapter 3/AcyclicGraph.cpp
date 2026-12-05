/*
    Write a C++ function that constructs a random simple directed graph with n vertices and m edges, such that:
    - Vertices are numbered 0, 1, …, n−1.
    - Edges can only go from a lower-numbered vertex to a higher-numbered one. 
    Example, if u=1 and v=3, we cannot have an arc from v to u, but we can have it from u to v because u < v.
    The function returns the adjacency list.
    Question: what is the main characteristic of this kind of graph?
*/

#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;

typedef vector<int> vi;
typedef vector<vi> AdjList;
/*
    This code creates a Directed Acyclic Graph 
    An acyclic graph is a graph with no cycles. 
    Meaning you cannot start at a vertex and end up back at the vertex where you started.
*/
AdjList GenerateGraph(int n, int m) {
    AdjList A(n);
    srand(time(0));

    int added = 0;
    while (added < m) {
        int u = rand() % n;
        int v = rand() % n;

        if (u < v) {
            bool exists = false;
            for (int i = 0; i < (int)A[u].size(); i++) {
                if (A[u][i] == v) {
                    exists = true; // checks if edge was already used
                    break;
                }
            }

            if (!exists) {
                A[u].push_back(v);
                added++;
            }
        }
    }

    return A;
}
