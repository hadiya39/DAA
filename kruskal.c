#include <stdio.h>
#include <stdlib.h>
#define V 4
#define E 5

struct Edge {
    int src, dest, weight;
};

struct Edge edges[E] = {
    {0, 1, 10},
    {0, 2, 6},
    {0, 3, 5},
    {1, 3, 15},
    {2, 3, 4}
};

int parent[V];

int find(int i) {
    if (parent[i] == i)
        return i;
    return parent[i] = find(parent[i]);
}

void unionSets(int x, int y) {
    int xroot = find(x);
    int yroot = find(y);
    parent[xroot] = yroot;
}

int compare(const void* a, const void* b) {
    return ((struct Edge*)a)->weight - ((struct Edge*)b)->weight;
}

void kruskalMST() {
    struct Edge result[V];  
    int e = 0;
    int i = 0;
    int total = 0;

    qsort(edges, E, sizeof(edges[0]), compare);

    for (int v = 0; v < V; v++)
        parent[v] = v;

    while (e < V - 1 && i < E) {
        struct Edge next = edges[i++];
        int x = find(next.src);
        int y = find(next.dest);

        if (x != y) {
            result[e++] = next;
            unionSets(x, y);
            total += next.weight;
        }
    }

    printf("Edge \tWeight\n");
    for (i = 0; i < e; i++)
        printf("%d - %d \t%d\n", result[i].src, result[i].dest, result[i].weight);
    printf("Total Weight: %d\n", total);
}

int main() {
    printf("Kruskal's Minimum Spanning Tree:\n");
    kruskalMST();
    return 0;
}
