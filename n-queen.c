#include <stdio.h>

#define N 4 
int board[N][N]; 


void printBoard() {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("%d ", board[i][j]);  
            
        }
        printf("\n");
    }
    printf("\n");
}

int isSafe(int row, int col) {

    for (int i = 0; i < row; i++) {
        if (board[i][col] == 1)
            return 0;
    }

    for (int i = row-1, j = col-1; i >= 0 && j >= 0; i--, j--) {
        if (board[i][j] == 1)
            return 0;
    }

    for (int i = row-1, j = col+1; i >= 0 && j < N; i--, j++) {
        if (board[i][j] == 1)
            return 0;
    }

    return 1; 
}

// Function to solve N-Queens using backtracking
int solveNQ(int row) {
    if (row == N) { // If all queens placed
        printBoard(); // Print one solution
        return 1;
    }

    int res = 0;
    for (int col = 0; col < N; col++) {
        if (isSafe(row, col)) {
            board[row][col] = 1;     // Place queen
            res = solveNQ(row + 1) || res; // Try next row
            board[row][col] = 0;     // Backtrack (remove queen)
        }
    }
    return res;
}

int main() {
    if (!solveNQ(0)) {
        printf("No solution exists\n");
    }
    return 0;
}
