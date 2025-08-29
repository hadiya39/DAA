//LCS-Recursive 
#include <stdio.h> 
#include <string.h> 
 
int max(int a, int b) { return (a > b) ? a : b; } 
 
int lcsRec(char X[], char Y[], int m, int n) { 
    if (m == 0 || n == 0) return 0; 
    if (X[m-1] == Y[n-1]) 
        return 1 + lcsRec(X, Y, m-1, n-1); 
    else 
        return max(lcsRec(X, Y, m-1, n), lcsRec(X, Y, m, n-1)); 
} 
 
int main() { 
    char X[] = "AGGTAB"; 
    char Y[] = "GXTXAYB"; 
    int m = strlen(X), n = strlen(Y); 
    printf("Length of LCS (Recursive) = %d\n", lcsRec(X, Y, m, n)); 
    return 0; 
} 