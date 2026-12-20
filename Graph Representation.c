C program to represent a graph using an adjacency matrix and display the adjacency matrix of the given graph.

#include <stdio.h>

int main() {
    int graph[10][10], vertices, edges;
    int i, j, u, v;

    printf("Enter number of vertices: ");
    scanf("%d", &vertices);

    printf("Enter number of edges: ");
    scanf("%d", &edges);

    for(i = 0; i < vertices; i++) {
        for(j = 0; j < vertices; j++) {
            graph[i][j] = 0;
        }
    }

    printf("Enter edges (u v):\n");

    for(i = 0; i < edges; i++) {
        scanf("%d %d", &u, &v);

        graph[u][v] = 1;
        graph[v][u] = 1;
    }

    printf("Adjacency Matrix:\n");

    for(i = 0; i < vertices; i++) {
        for(j = 0; j < vertices; j++) {
            printf("%d ", graph[i][j]);
        }
        printf("\n");
    }

    return 0;
}

OUTPUT:

Enter number of vertices: 4
Enter number of edges: 4
Enter edges (u v):
0 1
0 2
1 2
2 3

Adjacency Matrix:
0 1 1 0
1 0 1 0
1 1 0 1
0 0 1 0
