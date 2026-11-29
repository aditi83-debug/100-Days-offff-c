//Q75: Add two matrices.

/*
Sample Test Cases:
Input 1:
2 2
1 2
3 4
2 2
5 6
7 8
Output 1:
6 8
10 12

*/
#include <stdio.h>

int main() {
    int r1, c1, r2, c2;
    
    // Read dimensions of the first matrix
    if (scanf("%d %d", &r1, &c1) != 2) {
        return 1;
    }
    
    int matrix1[r1][c1];
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            scanf("%d", &matrix1[i][j]);
        }
    }
    
    // Read dimensions of the second matrix
    if (scanf("%d %d", &r2, &c2) != 2) {
        return 1;
    }
    
    // Check if dimensions match for addition
    if (r1 != r2 || c1 != c2) {
        printf("Matrix addition not possible\n");
        return 0;
    }
    
    int matrix2[r2][c2];
    int sum[r1][c1];
    
    // Read the second matrix and compute the sum simultaneously
    for (int i = 0; i < r2; i++) {
        for (int j = 0; j < c2; j++) {
            scanf("%d", &matrix2[i][j]);
            sum[i][j] = matrix1[i][j] + matrix2[i][j];
        }
    }
    
    // Print the resulting sum matrix
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            printf("%d", sum[i][j]);
            if (j < c1 - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }
    
    return 0;
}
