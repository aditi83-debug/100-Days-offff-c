//Q73: Find the sum of each row of a matrix and store it in an array.

/*
Sample Test Cases:
Input 1:
2 3
1 2 3
4 5 6
Output 1:
6 15

*/
#include <stdio.h>

int main() {
    int rows, cols;
    
    // Read matrix dimensions
    if (scanf("%d %d", &rows, &cols) != 2) {
        return 1;
    }
    
    int matrix[rows][cols];
    int row_sums[rows];
    
    // Read elements and calculate row sums
    for (int i = 0; i < rows; i++) {
        row_sums[i] = 0; // Initialize sum for the current row
        for (int j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
            row_sums[i] += matrix[i][j];
        }
    }
    
    // Print the stored row sums
    for (int i = 0; i < rows; i++) {
        printf("%d ", row_sums[i]);
    }
    printf("\n");
    
    return 0;
}
