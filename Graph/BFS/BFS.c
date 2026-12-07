#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int queue[MAX];
int front = -1, rear = -1;

void enqueue(int vertex) {
    if (rear == MAX - 1) {
        printf("Queue Overflow\n");
    } else {
        if (front == -1) {
            front = 0;
        }
        rear++;
        queue[rear] = vertex;
    }
}

int dequeue() {
    int vertex;
    if (front == -1 || front > rear) {
        return -1; // Queue is empty
    } else {
        vertex = queue[front];
        front++;
        return vertex;
    }
}

void bfs(int adj[MAX][MAX], int visited[MAX], int startVertex, int n) {
    enqueue(startVertex);
    visited[startVertex] = 1;

    printf("BFS Traversal: ");

    while (front != -1 && front <= rear) {
        int currentVertex = dequeue();
        printf("%d ", currentVertex);

        for (int i = 0; i < n; i++) {
            if (adj[currentVertex][i] == 1 && visited[i] == 0) {
                enqueue(i);
                visited[i] = 1;
            }
        }
    }
    printf("\n");
}

int main() {
    int n, edges, u, v, startVertex;
    int adj[MAX][MAX] = {0};
    int visited[MAX] = {0};

    printf("Enter the number of vertices: ");
    scanf("%d", &n);

    printf("Enter the number of edges: ");
    scanf("%d", &edges);

    printf("Enter the edges (u v) for an undirected graph (0 to %d):\n", n - 1);
    for (int i = 0; i < edges; i++) {
        scanf("%d %d", &u, &v);
        adj[u][v] = 1;
        adj[v][u] = 1;
    }

    printf("Enter the starting vertex: ");
    scanf("%d", &startVertex);

    bfs(adj, visited, startVertex, n);

    return 0;
}

