/*
    Write a C++ program that inputs from the keyboard the necessary info about a weighted digraph with n vertices, 
    in an adjacency matrix, 
    and then find the vertex that has the max sum of weights in the outgoing arcs. 
*/

#include <iostream>
#include <vector>

using namespace std;

typedef vector<int> vi;
typedef vector<vi> AdjMatrix;
typedef pair<int, vi> pv;

int main() {
    int n;
    pv BiggestVertex;

    do {
        cout << "Enter matrix size: ";
        cin >> n;
    } while (n <= 0);

    AdjMatrix M(n, vi(n, 0));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << "Enter weight of vertex " << i << ", " << j << ": ";
            cin >> M[i][j];
            cout << '\n';
        }
    }

    vi Biggest = M[0];
    int max = 0;

    for (int i = 0; i < n; i++) {
        max += Biggest[i];
    }

    BiggestVertex.first = 0;
    BiggestVertex.second = Biggest;

    for (int i = 0; i < n; i++) {
        int s = 0;
        for (int j = 0; j < n; j++) {
            s += M[i][j];
        }
        if (s > max) {
            max = s;
            Biggest = M[i];
            BiggestVertex.first = i;
            BiggestVertex.second = Biggest;
        }
    }

    cout << "Vertex having max sum of weights in outgoing arcs is: " << BiggestVertex.first;
    
    return 0;
}
