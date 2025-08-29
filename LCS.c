//LCS-DP 
#include <stdio.h> 
#include <string.h> 
 
int max(int a, int b) 
{ return (a > b) ? a : b; } 
 
int lcsDP(char X[], char Y[], int m, int n) { 
    int L[m+1][n+1]; 
 
    for (int i = 0; i <= m; i++) { 
        for (int j = 0; j <= n; j++) { 
            if (i == 0 || j == 0) 
                L[i][j] = 0; 
            else if (X[i-1] == Y[j-1]) 
                L[i][j] = L[i-1][j-1] + 1; 
            else 
                L[i][j] = max(L[i-1][j], L[i][j-1]); 
        } 
    } 
    return L[m][n]; 
} 
 
int main() { 
    char X[] = "AGGTAB"; 
    char Y[] = "GXTXAYB"; 
    int m = strlen(X), n = strlen(Y); 
    printf("Length of LCS (DP) = %d\n", lcsDP(X, Y, m, n)); 
    return 0; 
} 









































/*//write a c program to find longest common subsequence of the two strings (input from user) using dynamic programming, recurssions 
//memoization


#include <stdio.h>
#include <string.h>

#define MAX 100

char str1[MAX], str2[MAX];
int dp[MAX][MAX];

int max(int a, int b) {
    return (a > b) ? a : b;
}

int Reclcs(int i, int j) {
    if (str1[i] == '\0' || str2[j] == '\0')
        return 0;

    if (dp[i][j] != -1)
        return dp[i][j];

    if (str1[i] == str2[j])
        dp[i][j] = 1 + Reclcs(i + 1, j + 1);
    else
        dp[i][j] = max(Reclcs(i + 1, j), Reclcs(i, j + 1));

    return dp[i][j];
}


int dplcs(int n1, int n2) {
    int table[MAX][MAX];

    for (int i = 0; i <= n1; i++) {
        for (int j = 0; j <= n2; j++) {
            if (i == 0 || j == 0)
                table[i][j] = 0;
            else if (str1[i - 1] == str2[j - 1])
                table[i][j] = 1 + table[i - 1][j - 1];
            else
                table[i][j] = max(table[i - 1][j], table[i][j - 1]);
        }
    }

    return table[n1][n2];
}

int main() {
    printf("Enter string 1: ");
    scanf("%s", str1);

    printf("Enter string 2: ");
    scanf("%s", str2);

    int n1 = strlen(str1);
    int n2 = strlen(str2);

    for (int i = 0; i <= n1; i++)
        for (int j = 0; j <= n2; j++)
            dp[i][j] = -1;

    printf("LCS length using Recursion + Memoization: %d\n", Reclcs(0, 0));
    printf("LCS length using Bottom-Up DP: %d\n", dplcs(n1, n2));

    return 0;
}




*/