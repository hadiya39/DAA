#include <stdio.h>

#define NUM_VERTICES 5

#define true 1
#define false 0

int findMinKey(int key[], int included[]) {
    int min = 9999, min_index;

    for (int i = 0; i < NUM_VERTICES; i++) {
        if (!included[i] && key[i] < min) {
            min = key[i];
            min_index = i;
        }
    }
    return min_index;
}

void primMST(int graph[NUM_VERTICES][NUM_VERTICES]) {
    int parent[NUM_VERTICES];
    int key[NUM_VERTICES];
    int included[NUM_VERTICES];

    for (int i = 0; i < NUM_VERTICES; i++) {
        key[i] = 9999;
        included[i] = false;
    }

    key[0] = 0;
    parent[0] = -1;

    for (int count = 0; count < NUM_VERTICES - 1; count++) {
        int u = findMinKey(key, included);
        included[u] = true;

        for (int v = 0; v < NUM_VERTICES; v++) {
            if (graph[u][v] && !included[v] && graph[u][v] < key[v]) {
                key[v] = graph[u][v];
                parent[v] = u;
            }
        }
    }

    printf("Edge \tWeight\n");
    for (int i = 1; i < NUM_VERTICES; i++) {
        printf("%d - %d \t%d\n", parent[i], i, graph[i][parent[i]]);
    }
}

int main() {
    int graph[NUM_VERTICES][NUM_VERTICES] = {
        {0, 2, 0, 6, 0},
        {2, 0, 3, 8, 5},
        {0, 3, 0, 0, 7},
        {6, 8, 0, 0, 9},
        {0, 5, 7, 9, 0}
    };

    primMST(graph);

    return 0;
}


/*//Prims 
#include <stdio.h> 
#define V 5 
#define INF 9999 
 
int minKey(int key[], int mstSet[]) { 
    int min=INF, min_index; 
    for (int v=0; v<V; v++) 
        if (!mstSet[v] && key[v]<min) 
            min=key[v], min_index=v; 
    return min_index; 
} 
 
void primMST(int graph[V][V]) { 
    int parent[V], key[V], mstSet[V]; 
    for (int i=0;i<V;i++) key[i]=INF, mstSet[i]=0; 
    key[0]=0; parent[0]=-1; 
    for (int count=0; count<V-1; count++) { 
        int u=minKey(key,mstSet); 
        mstSet[u]=1; 
        for (int v=0;v<V;v++) 
            if (graph[u][v] && !mstSet[v] && graph[u][v]<key[v]) 
                parent[v]=u, key[v]=graph[u][v]; 
    } 
    for (int i=1;i<V;i++) 
        printf("%d - %d : %d\n", parent[i], i, graph[i][parent[i]]); 
} 
 
int main() { 
    int graph[V][V]={{0,2,0,6,0}, 
                     {2,0,3,8,5}, 
                     {0,3,0,0,7}, 
                     {6,8,0,0,9}, 
                     {0,5,7,9,0}}; 
    primMST(graph); 
    return 0; 
} */