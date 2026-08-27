#ifndef BFS_H
#define BFS_H

#include <stdio.h>
#include <stdbool.h>
#include "queue.h"
#include "adjmatrix.h"

// BFS prototype
void bfs(int n, int mat[n + 1][n + 1], int source);

#endif // BFS_H