#include <stdio.h>
#include <stdlib.h>

#define MAX 100
#define WHITE 0
#define GRAY 1
#define BLACK 2

int adj[MAX][MAX];
int color[MAX];
int d[MAX];
int f[MAX];
int time = 0;

char *color_name[] = {"WHITE", "GRAY", "BLACK"};

void DFS_Visit(int u, int n) {
    color[u] = GRAY;
    time++;
    d[u] = time;

    printf("Visited Node: %d | Color: %s | Discovery Time: %d\n", u, color_name[color[u]], d[u]);

    for (int v = 0; v < n; v++) {
        if (adj[u][v] == 1 && color[v] == WHITE) {
            DFS_Visit(v, n);
        }
    }

    color[u] = BLACK;
    time++;
    f[u] = time;
    printf("Finished Node: %d | Color: %s | Finish Time: %d\n", u, color_name[color[u]], f[u]);
}

void DFS(int n) {
    for (int i = 0; i < n; i++) {
        color[i] = WHITE;
        d[i] = f[i] = 0;
    }

    time = 0;

    printf("\n--- DFS Traversal ---\n");

    for (int u = 0; u < n; u++) {
        if (color[u] == WHITE) {
            DFS_Visit(u, n);
        }
    }
}

int main() {
    int n;

    printf("Enter the number of vertices: ");
    scanf("%d", &n);

    printf("Enter the adjacency matrix (%d x %d):\n", n, n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &adj[i][j]);
        }
    }

    DFS(n);

    printf("\n--- Discovery and Finish Times ---\n");
    printf("Node\tDiscovery\tFinish\n");
    for (int i = 0; i < n; i++) {
        printf("%d\t%d\t\t%d\n", i, d[i], f[i]);
    }

    return 0;
}
