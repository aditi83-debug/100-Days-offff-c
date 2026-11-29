//Q61: Search for an element in an array using linear search.

/*
Sample Test Cases:
Input 1:
5
1 2 3 4 5
3
Output 1:
Found at index 2

Input 2:
4
10 20 30 40
25
Output 2:
-1

*/
#include <stdio.h>

int main() {
    int n, target, foundIndex = -1;

    // Read the size of the array
    if (scanf("%d", &n) != 1) return 1;

    int arr[n];

    // Read the array elements
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Read the target element to search for
    scanf("%d", &target);

    // Perform linear search
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            foundIndex = i;
            break; // Stop searching once the first match is found
        }
    }

    // Print the result
    if (foundIndex != -1) {
        printf("Found at index %d\n", foundIndex);
    } else {
        printf("-1\n");
    }

    return 0;
}
