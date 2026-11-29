//Q77: Check if the elements on the diagonal of a matrix are distinct.

/*
Sample Test Cases:
Input 1:
3 3
1 2 3
4 5 6
7 8 1
Output 1:
False

Input 2:
3 3
1 2 3
4 5 6
7 8 9
Output 2:
True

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

    // The number of main diagonal elements is the minimum of rows and cols
    int diag_len = (rows < cols) ? rows : cols;
    bool is_distinct = true;

    // Compare each diagonal element with every subsequent diagonal element
    for (int i = 0; i < diag_len; i++) {
        for (int j = i + 1; j < diag_len; j++) {
            if (matrix[i][i] == matrix[j][j]) {
                is_distinct = false;
                break;
            }
        }
        if (!is_distinct) {
            break;
        }
    }

    // Output result
    if (is_distinct) {
        printf("True\n");
    } else {
        printf("False\n");
    }

    return 0;
}
