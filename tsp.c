#include <stdio.h>
#include <limits.h>

#define N 4   // number of cities
int dist[N][N] = {
    {0, 20, 42, 35},
    {20, 0, 30, 34},
    {42, 30, 0, 12},
    {35, 34, 12, 0}
};

int dp[1<<N][N];  // table to store solutions

// Recursive function
int tsp(int mask, int pos) {
    if (mask == (1<<N) - 1)  // visited all cities
        return dist[pos][0]; // go back to start

    if (dp[mask][pos] != -1) // already solved
        return dp[mask][pos];

    int ans = INT_MAX;
    for (int city = 0; city < N; city++) {
        if ((mask & (1<<city)) == 0) { // if city not visited
            int newAns = dist[pos][city] + tsp(mask | (1<<city), city);
            if (newAns < ans)
                ans = newAns;
        }
    }
    return dp[mask][pos] = ans;
}

int main() {
    for (int i = 0; i < (1<<N); i++)
        for (int j = 0; j < N; j++)
            dp[i][j] = -1;

    printf("Minimum cost: %d\n", tsp(1, 0));
    return 0;
}
