//Q67: Insert an element in an array at a given position.

/*
Sample Test Cases:
Input 1:
4
10 20 30 40
2 15
Output 1:
10 20 15 30 40

*/
#include <stdio.h>

int main() {
    int n, pos, val;
    
    // Read the number of elements
    if (scanf("%d", &n) != 1) return 1;
    
    // Declare an array with enough space for the new element
    int arr[100]; 
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    // Read the 0-based position and the value to insert
    scanf("%d %d", &pos, &val);
    
    // Validate position
    if (pos < 0 || pos > n) {
        printf("Invalid position\n");
        return 1;
    }
    
    // Shift elements to the right starting from the end
    for (int i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    
    // Insert the new element and update size
    arr[pos] = val;
    n++;
    
    // Print the updated array
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    
    return 0;
}
