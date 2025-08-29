



























#include <stdio.h>
#include <limits.h>
#include <stdbool.h>

#define V 5  

int minDistance(int dist[], bool sptSet[]) {
    int min = INT_MAX, min_index;

    for (int v = 0; v < V; v++)
        if (!sptSet[v] && dist[v] <= min)
            min = dist[v], min_index = v;

    return min_index;
}

void printSolution(int dist[]) {
    printf("Vertex \t Distance from Source\n");
    for (int i = 0; i < V; i++)
        printf("%d \t\t %d\n", i, dist[i]);
}

void dijkstra(int graph[V][V], int src) {
    int dist[V]; // dist[i] will hold the shortest distance from src to i
    bool sptSet[V]; // sptSet[i] is true if vertex i is included in shortest path tree

    // Initialize all distances as INFINITE and sptSet[] as false
    for (int i = 0; i < V; i++)
        dist[i] = INT_MAX, sptSet[i] = false;

    dist[src] = 0; // Distance of source vertex from itself is always 0

    for (int count = 0; count < V - 1; count++) {
        int u = minDistance(dist, sptSet); // Pick the minimum distance vertex
        sptSet[u] = true;

        // Update dist[] of adjacent vertices of the picked vertex
        for (int v = 0; v < V; v++)
            if (!sptSet[v] && graph[u][v] && dist[u] != INT_MAX &&
                dist[u] + graph[u][v] < dist[v])
                dist[v] = dist[u] + graph[u][v];
    }

    printSolution(dist);
}

int main() {
    int graph[V][V] = {
        {0, 10, 0, 0, 5},
        {0, 0, 1, 0, 2},
        {0, 0, 0, 4, 0},
        {7, 0, 6, 0, 0},
        {0, 3, 9, 2, 0}
    };

    dijkstra(graph, 0); 

    return 0;
}






























/*//Dijkstras 
#include <stdio.h> 
#define V 5 
#define INF 9999 
 
int minDist(int dist[], int sptSet[]) { 
    int min=INF, min_index; 
    for(int v=0;v<V;v++) 
        if(!sptSet[v] && dist[v]<=min) 
            min=dist[v], min_index=v; 
    return min_index; 
} 
 
void dijkstra(int graph[V][V], int src) { 
    int dist[V], sptSet[V]; 
    for(int i=0;i<V;i++) dist[i]=INF, sptSet[i]=0; 
    dist[src]=0; 
    for(int count=0;count<V-1;count++) { 
        int u=minDist(dist,sptSet); 
        sptSet[u]=1; 
        for(int v=0;v<V;v++) 
            if(!sptSet[v] && graph[u][v] && dist[u]+graph[u][v]<dist[v]) 
                dist[v]=dist[u]+graph[u][v]; 
    } 
    for(int i=0;i<V;i++) printf("Dist from %d to %d = %d\n",src,i,dist[i]); 
} 
 
int main(){ 
    int graph[V][V]={{0,10,0,0,5}, 
                     {0,0,1,0,2}, 
                     {0,0,0,4,0}, 
                     {7,0,6,0,0}, 
                     {0,3,9,2,0}}; 
    dijkstra(graph,0); 
    return 0; 
}*/