//Q68: Delete an element from an array.

/*
Sample Test Cases:
Input 1:
5
1 2 3 4 5
2
Output 1:
1 2 4 5

*/
#include <stdio.h>

int main() {
    int n, pos;

    // 1. Read the size of the array
    if (scanf("%d", &n) != 1) return 1;

    int arr[n];

    // 2. Read the array elements
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // 3. Read the 0-based index to delete
    scanf("%d", &pos);

    // Check if the index is valid
    if (pos < 0 || pos >= n) {
        printf("Invalid index\n");
    } else {
        // 4. Shift elements to the left from the deletion index
        for (int i = pos; i < n - 1; i++) {
            arr[i] = arr[i + 1];
        }

        // Decrease the logical size of the array
        n--;

        // 5. Print the updated array
        for (int i = 0; i < n; i++) {
            printf("%d", arr[i]);
            if (i < n - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
