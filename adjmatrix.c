#include "adjmatrix.h"

// Initialize adjacency matrix with 0
void matrix(int n, int mat[MAX_NODES + 1][MAX_NODES + 1]) {
    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= n; j++) {
            mat[i][j] = 0;
        }
    }
}

// Add an edge between u and v
void add_edge(int n, int mat[MAX_NODES + 1][MAX_NODES + 1], int u, int v, bool is_directed) {
    mat[u][v] = 1;
    if (!is_directed) {
        mat[v][u] = 1; // For undirected grid paths
    }
}