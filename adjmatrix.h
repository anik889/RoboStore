#ifndef ADJMATRIX_H
#define ADJMATRIX_H

#include <stdio.h>
#include <stdbool.h>

#define MAX_NODES 100

// Function declarations
void matrix(int n, int mat[MAX_NODES + 1][MAX_NODES + 1]);
void add_edge(int n, int mat[MAX_NODES + 1][MAX_NODES + 1], int u, int v, bool is_directed);

#endif // ADJMATRIX_H