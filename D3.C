#include <stdio.h>

#define MAX 100

struct Edge {
    int u, v, w;
};

struct Edge edges[MAX], mst[MAX];
int parent[MAX];

// Find root of the set (with path compression)
int find(int x) {
    if (parent[x] != x)
        parent[x] = find(parent[x]);
    return parent[x];
}

// Union of two sets
void unionSet(int a, int b) {
    parent[find(a)] = find(b);
}

int main() {
    int n, e, i, j, count = 0, total = 0;
    struct Edge temp;

    printf("Enter number of vertices: ");
    scanf("%d", &n);
    printf("Enter number of edges: ");
    scanf("%d", &e);

    printf("Enter edges (u v weight), vertices from 0 to %d:\n", n - 1);
    for (i = 0; i < e; i++)
        scanf("%d %d %d", &edges[i].u, &edges[i].v, &edges[i].w);

    // Sort edges by weight (ascending) - bubble sort
    for (i = 0; i < e - 1; i++) {
        for (j = 0; j < e - i - 1; j++) {
            if (edges[j].w > edges[j + 1].w) {
                temp = edges[j];
                edges[j] = edges[j + 1];
                edges[j + 1] = temp;
            }
        }
    }

    // Initially every vertex is its own set
    for (i = 0; i < n; i++)
        parent[i] = i;

    // Pick edges one by one, skip if it forms a cycle
    for (i = 0; i < e && count < n - 1; i++) {
        if (find(edges[i].u) != find(edges[i].v)) {
            mst[count++] = edges[i];
            total += edges[i].w;
            unionSet(edges[i].u, edges[i].v);
        }
    }

    if (count != n - 1) {
        printf("Graph is not connected, MST not possible.\n");
        return 0;
    }

    printf("\nEdges in Minimum Spanning Tree:\n");
    for (i = 0; i < count; i++)
        printf("%d -- %d  (weight %d)\n", mst[i].u, mst[i].v, mst[i].w);

    printf("Total weight of MST = %d\n", total);
    return 0;
}
