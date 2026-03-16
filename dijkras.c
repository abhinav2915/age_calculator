#include <stdio.h>
#define INF 9999

// Function to find the vertex with minimum distance
int findMinVertex(int dist[], int visited[], int n) {
    int min = INF, minIndex = -1;
    for (int i = 0; i < n; i++) {
        if (!visited[i] && dist[i] < min) {
            min = dist[i];
            minIndex = i;
        }
    }
    return minIndex;
}

// Dijkstra Function
void dijkstra(int graph[20][20], int n, int src) {
    int dist[20], visited[20];

    // Initialize distance and visited arrays
    for (int i = 0; i < n; i++) {
        dist[i] = INF;
        visited[i] = 0;
    }

    dist[src] = 0; // Source distance = 0

    // Main Algorithm
    for (int count = 0; count < n - 1; count++) {
        int u = findMinVertex(dist, visited, n);
        visited[u] = 1;

        for (int v = 0; v < n; v++) {
            // Agar koi edge hai aur visited nahi hai
            if (!visited[v] && graph[u][v] && dist[u] + graph[u][v] < dist[v]) {
                dist[v] = dist[u] + graph[u][v];
            }
        }
    }

    // Print shortest distances
    printf("\nShortest distances from source %d:\n", src);
    for (int i = 0; i < n; i++) {
        printf("To %d = %d\n", i, dist[i]);
    }
}

int main() {
    int n, src;
    int graph[20][20];

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix (0 means no edge):\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &graph[i][j]);
        }
    }

    printf("Enter source vertex: ");
    scanf("%d", &src);

    dijkstra(graph, n, src);

    return 0;
}
