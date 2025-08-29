#include <stdio.h> 
#define V 4 
 
int graph[V][V]={{0,1,1,0}, 
                 {1,0,0,1}, 
                 {1,0,0,1}, 
                 {0,1,1,0}}; 
int visited[V]; 
 
void dfs(int v){ 
    visited[v]=1; 
    printf("%d ",v); 
    for(int i=0;i<V;i++) 
        if(graph[v][i] && !visited[i]) 
            dfs(i); 
} 
 
int main(){ 
    for(int i=0;i<V;i++){
     visited[i]=0; }
    dfs(0); 
    return 0; 
}














































// //Program to check whether a graph is connected or not using DFS

// #include<stdio.h>
// #define MAX 100

// int adj[MAX][MAX];
// int visited[MAX];
// int n;

// void DFS(int node) {
//     visited[node] = 1;
//     for (int i = 0;i <n; i++) {
//         if (adj[node][i] && !visited[i]) {
//             DFS(i);
//         }
//     }
// }

// int main() {
//     int edges, u, v;
//     printf("Enter number of nodes: ");
//     scanf("%d", &n);

//     printf("Enter number of edges: ");
//     scanf("%d", &edges);

//     //Initialize adjacency matrix
//     for (int i = 0; i < n; i++) {
//         for(int j = 0; j < n; j++) {
//             adj[i][j] = 0;
//         }
//     }

//     //Read edges
//     printf("Enter %d edges (u v): \n", edges);
//     for (int i = 0; i < edges; i++) {
//         scanf("%d%d", &u, &v);
//         adj[u][v] = 1;
//         adj[v][u] = 1;
//     }
    
//     //Initialize visited array
//     for (int i = 0; i < n; i++) {
//         visited[i] = 0;
//     }

//     //Start DFS from node 0
//     DFS(0);

//     //Check if all nodes are visited
//     int connected = 1;
//     for (int i = 0; i < n; i++) {
//         if (!visited[i]) {
//             connected = 0;
//             break;
//         }
//     }

//     if (connected) {
//         printf("The graph is connected.\n");
//     } else {
//         printf("The graph is not connected.\n");
//     }

//     return 0;
    
// }



