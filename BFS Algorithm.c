#include <stdio.h>
#include <stdlib.h>

#define WHITE 0
#define GRAY 1
#define BLACK 2
#define MAX 100

int adj[MAX][MAX];
int color[MAX];
int level[MAX];
int queue[MAX];
int front = 0, rear = 0;

void enqueue(int x) {
    queue[rear++] = x;
}

int dequeue() {
    return queue[front++];
}

int isEmpty() {
    return front == rear;
}

void BFS(int start, int n) {
    for (int i = 0; i < n; i++) {
        color[i] = WHITE;
        level[i] = -1;
    }

    color[start] = GRAY;
    level[start] = 0;
    enqueue(start);

    printf("\nBFS Traversal:\n");
    printf("Node\tColor\tLevel\n");

    while (!isEmpty()) {
        int u = dequeue();

        for (int v = 0; v < n; v++) {
            if (adj[u][v] == 1 && color[v] == WHITE) {
                color[v] = GRAY;
                level[v] = level[u] + 1;
                enqueue(v);
            }
        }

        color[u] = BLACK;

        printf("%d\t%s\t%d\n", u,
               color[u] == GRAY ? "GRAY" :
               color[u] == BLACK ? "BLACK" : "WHITE",
               level[u]);
    }
}

int main() {
    int n, start;

    printf("Enter the number of vertices: ");
    scanf("%d", &n);

    printf("Enter the adjacency matrix (%d x %d):\n", n, n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &adj[i][j]);
        }
    }

    printf("Enter starting node: ");
    scanf("%d", &start);

    BFS(start, n);

    return 0;
}
