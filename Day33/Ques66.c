//Q66: Insert an element in a sorted array at the appropriate position.

/*
Sample Test Cases:
Input 1:
5
1 2 4 5 6
3
Output 1:
1 2 3 4 5 6

*/
#include <stdio.h>

int main() {
    int n, key, i;

    // Read the number of elements
    if (scanf("%d", &n) != 1) return 1;

    // Allocate size n + 1 to hold the new element
    int arr[n + 1];

    // Read the sorted array
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Read the element to be inserted
    scanf("%d", &key);

    // Shift elements greater than key to the right
    i = n - 1;
    while (i >= 0 && arr[i] > key) {
        arr[i + 1] = arr[i];
        i--;
    }

    // Insert the key at the found position
    arr[i + 1] = key;
    n++; // Increase logical array size

    // Print the updated array
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
