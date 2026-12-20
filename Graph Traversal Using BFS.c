C program to implement Breadth First Search (BFS) traversal of a graph using an adjacency matrix and a queue.

 #include <stdio.h>

int graph[10][10], visited[10];
int queue[10];
int front = -1, rear = -1;
int vertices;

void BFS(int start) {
    int i, current;

    visited[start] = 1;
    queue[++rear] = start;

    while(front != rear) {
        current = queue[++front];

        printf("%d ", current);

        for(i = 0; i < vertices; i++) {
            if(graph[current][i] == 1 &&
               visited[i] == 0) {

                visited[i] = 1;
                queue[++rear] = i;
            }
        }
    }
}

int main() {
    int edges, u, v, i, j, start;

    printf("Enter number of vertices: ");
    scanf("%d", &vertices);

    printf("Enter number of edges: ");
    scanf("%d", &edges);

    for(i = 0; i < vertices; i++) {
        visited[i] = 0;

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

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    printf("BFS Traversal: ");
    BFS(start);

    return 0;
}

OUTPUT:
Enter number of vertices: 5
Enter number of edges: 5
Enter edges (u v):
0 1
0 2
1 3
1 4
2 4

Enter starting vertex: 0

BFS Traversal: 0 1 2 3 4
