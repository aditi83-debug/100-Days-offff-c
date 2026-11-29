//Q76: Check if a matrix is symmetric.

/*
Sample Test Cases:
Input 1:
2 2
1 2
2 1
Output 1:
True

Input 2:
2 2
1 0
2 1
Output 2:
False

*/
#include <stdio.h>
#include <stdbool.h>

int main() {
    int rows, cols;
    
    // Read matrix dimensions
    if (scanf("%d %d", &rows, &cols) != 2) {
        return 1;
    }
    
    int matrix[rows][cols];
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    
    // A symmetric matrix must be a square matrix
    if (rows != cols) {
        printf("False\n");
        return 0;
    }
    
    bool is_symmetric = true;
    
    // Check only the upper triangle against the lower triangle
    for (int i = 0; i < rows; i++) {
        for (int j = i + 1; j < cols; j++) {
            if (matrix[i][j] != matrix[j][i]) {
                is_symmetric = false;
                break;
            }
        }
        if (!is_symmetric) {
            break;
        }
    }
    
    if (is_symmetric) {
        printf("True\n");
    } else {
        printf("False\n");
    }
    
    return 0;
}
