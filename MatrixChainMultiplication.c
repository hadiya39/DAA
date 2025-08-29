//Matrix Chain Multiplication 
#include <stdio.h> 
#include <limits.h> 
 
int MatrixChainOrder(int p[], int n) { 
    int m[n][n]; // m[i][j] = min cost for multiplying Ai..Aj 
 
    for (int i=1; i<n; i++) 
        m[i][i] = 0; 
 
    for (int L=2; L<n; L++) { // L = chain length 
        for (int i=1; i<n-L+1; i++) { 
            int j = i+L-1; 
            m[i][j] = INT_MAX; 
            for (int k=i; k<j; k++) { 
                int q = m[i][k] + m[k+1][j] + p[i-1]*p[k]*p[j]; 
                if (q < m[i][j]) m[i][j] = q; 
            } 
        } 
    } 
    return m[1][n-1]; 
} 
 
int main() { 
    int arr[] = {1, 2, 3, 4}; // 3 matrices: 1x2, 2x3, 3x4 
    int n = sizeof(arr)/sizeof(arr[0]); 
    printf("Minimum multiplications = %d\n", MatrixChainOrder(arr, n)); 
    return 0; 
}









































































/*#include <stdio.h>
#include <limits.h>

void printOptimalParens(int s[][100], int i, int j) {
    if (i == j) {
        printf("A%d", i);   
    } else {
        printf("(");
        printOptimalParens(s, i, s[i][j]);      // left side
        printOptimalParens(s, s[i][j] + 1, j);  // right side
        printf(")");
    }
}

int matrixChainOrder(int p[], int n) {
    int m[100][100];  
    int s[100][100];  

    for (int i = 1; i < n; i++)
        m[i][i] = 0;   

    for (int l = 2; l < n; l++) {         
        for (int i = 1; i < n - l + 1; i++) {
            int j = i + l - 1;
            m[i][j] = INT_MAX;

            for (int k = i; k < j; k++) {
                int cost = m[i][k] + m[k + 1][j] + p[i - 1] * p[k] * p[j];
                if (cost < m[i][j]) {
                    m[i][j] = cost;
                    s[i][j] = k; 
                }
            }
        }
    }

    printf("Optimal Parenthesization: ");
    printOptimalParens(s, 1, n - 1);
    printf("\n");

    return m[1][n - 1];  
}

int main() {
    // Example: dimensions of matrices
    // A1: 10x20, A2: 20x30, A3: 30x40, A4: 40x30
    int arr[] = {10, 20, 30, 40, 30};
    int n = sizeof(arr) / sizeof(arr[0]);

    int minCost = matrixChainOrder(arr, n);

    printf("Minimum number of multiplications = %d\n", minCost);

    return 0;
}
    */
