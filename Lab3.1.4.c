


#include <stdio.h>

int main() {
    int m, n;

    
    printf("Enter no of rows, columns: ");
    if (scanf("%d %d", &m, &n) != 2) {
        return 0;
    }

    printf("Enter elements of matrix:\n");
    int matrix[m][n];

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Check if the matrix is square
    if (m != n) {
        printf("Matrix must be square matrix\n");
        return 0;
    }

 
    int isLower = 1;
    for (int i = 0; i < m; i++) {
        for (int j = i + 1; j < n; j++) {
            if (matrix[i][j] != 0) {
                isLower = 0;
                break;
            }
        }
        if (!isLower) {
            break;
        }
    }

    if (isLower) {
        printf("Lower triangular matrix\n");
    } else {
        printf("Not a lower triangular matrix\n");
    }

    return 0;
}
