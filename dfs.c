#include "dfs.h"

static int dfs_stack[STACK_MAX];
static int dfs_top = -1;

void st_dfs_init() {
    dfs_top = -1;
}

int st_dfs_is_empty() {
    return (dfs_top == -1);
}

int st_dfs_is_full() {
    return (dfs_top == STACK_MAX - 1);
}

void st_dfs_push(int value) {
    if (st_dfs_is_full()) return;
    dfs_top++;
    dfs_stack[dfs_top] = value;
}

int st_dfs_pop() {
    if (st_dfs_is_empty()) return -1;
    int value = dfs_stack[dfs_top];
    dfs_top--;
    return value;
}

void dfs(int n, int mat[n + 1][n + 1], int start) {
    int visited[n + 1];
    for (int i = 0; i <= n; i++) {
        visited[i] = 0;
    }

    st_dfs_init();
    st_dfs_push(start);

    printf("DFS Traversal Order: ");
    while (!st_dfs_is_empty()) {
        int u = st_dfs_pop();

        if (visited[u] == 0) {
            printf("%d ", u);
            visited[u] = 1;

            for (int i = n; i >= 1; i--) {
                if (mat[u][i] == 1 && visited[i] == 0) {
                    st_dfs_push(i);
                }
            }
        }
    }
    printf("\n");
}