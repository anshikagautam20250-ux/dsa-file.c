#include <stdio.h>

#define MAX 20
#define INF 9999

int main() {
    int cost[MAX][MAX], dist[MAX], visited[MAX], parent[MAX];
    int n, i, j, src, count, min, next;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix (0 if no edge):\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &cost[i][j]);
            if (cost[i][j] == 0 && i != j)
                cost[i][j] = INF;
        }
    }

    printf("Enter source vertex (0 to %d): ", n - 1);
    scanf("%d", &src);

    // Initialize
    for (i = 0; i < n; i++) {
        dist[i] = cost[src][i];
        parent[i] = src;
        visited[i] = 0;
    }
    dist[src] = 0;
    visited[src] = 1;
    count = 1;

    while (count < n) {
        min = INF;
        next = -1;

        // Pick unvisited vertex with smallest distance
        for (i = 0; i < n; i++) {
            if (!visited[i] && dist[i] < min) {
                min = dist[i];
                next = i;
            }
        }

        if (next == -1)
            break;  // remaining vertices unreachable

        visited[next] = 1;

        // Relax edges of the picked vertex
        for (i = 0; i < n; i++) {
            if (!visited[i] && min + cost[next][i] < dist[i]) {
                dist[i] = min + cost[next][i];
                parent[i] = next;
            }
        }
        count++;
    }

    printf("\nShortest distances from source %d:\n", src);
    for (i = 0; i < n; i++) {
        if (i == src)
            continue;
        if (dist[i] >= INF) {
            printf("Vertex %d : No path\n", i);
            continue;
        }
        printf("Vertex %d : Distance = %d, Path = %d", i, dist[i], i);
        j = i;
        while (j != src) {
            j = parent[j];
            printf(" <- %d", j);
        }
        printf("\n");
    }
    return 0;
}
