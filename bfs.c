#include "bfs.h"

void bfs(int n, int mat[n + 1][n + 1], int source) {
    bool visited[n + 1];
    
    for (int i = 0; i <= n; i++) {
        visited[i] = false;
    }

    q_init();
    q_enqueue(source, 0);
    visited[source] = true;

    printf("BFS Traversal Order: ");
    while (!q_isEmpty()) {
        int u, temp;
        q_dequeue(&u, &temp);
        
        printf("%d ", u);

        for (int v = 1; v <= n; v++) {
            if (mat[u][v] == 1 && visited[v] == false) {
                q_enqueue(v, 0);
                visited[v] = true;
            }
        }
    }
    printf("\n");
}