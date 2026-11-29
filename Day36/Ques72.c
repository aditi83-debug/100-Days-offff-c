//Q72: Find the sum of all elements in a matrix.

/*
Sample Test Cases:
Input 1:
2 3
1 2 3
4 5 6
Output 1:
21

*/
#include <stdio.h>

int main() {
    int rows, cols;
    
    // Read the dimensions of the matrix
    if (scanf("%d %d", &rows, &cols) != 2) {
        return 1;
    }

    int sum = 0;
    int element;

    // Read each element and add it directly to the sum
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &element);
            sum += element;
        }
    }

    // Print the final sum
    printf("%d\n", sum);

    return 0;
}
