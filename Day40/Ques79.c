//Q79: Perform diagonal traversal of a matrix.

/*
Sample Test Cases:
Input 1:
3 3
1 2 3
4 5 6
7 8 9
Output 1:
1 2 4 7 5 3 6 8 9

*/
#include <stdio.h>
#include <stdbool.h>

int main() {
    int rows, cols;
    
    // Read dimensions of the matrix
    if (scanf("%d %d", &rows, &cols) != 2) {
        return 1;
    }

    int matrix[rows][cols];

    // Read matrix elements
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    int r = 0, c = 0;
    bool going_up = true;
    int total = rows * cols;

    // Traverse all elements in zig-zag diagonal order
    for (int i = 0; i < total; i++) {
        printf("%d", matrix[r][c]);
        if (i < total - 1) {
            printf(" ");
        }

        if (going_up) {
            if (c == cols - 1) {
                r++;
                going_up = false;
            } else if (r == 0) {
                c++;
                going_up = false;
            } else {
                r--;
                c++;
            }
        } else {
            if (r == rows - 1) {
                c++;
                going_up = true;
            } else if (c == 0) {
                r++;
                going_up = true;
            } else {
                r++;
                c--;
            }
        }
    }
    printf("\n");

    return 0;
}
