#ifndef DFS_H
#define DFS_H

#include <stdio.h>
#include <stdbool.h>
#include "adjmatrix.h"

// Explicit Stack for Iterative DFS
#define STACK_MAX 1000

void st_dfs_init();
int st_dfs_is_empty();
int st_dfs_is_full();
void st_dfs_push(int value);
int st_dfs_pop();

// Iterative DFS prototype
void dfs(int n, int mat[n + 1][n + 1], int start);

#endif // DFS_H