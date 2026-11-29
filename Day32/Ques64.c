//Q64: Find the digit that occurs the most times in an integer number.

/*
Sample Test Cases:
Input 1:
112233
Output 1:
1

Input 2:
887799
Output 2:
7

*/
 #include <stdio.h>

int main() {
    int n1, n2;

    // Read size and elements of the first array
    if (scanf("%d", &n1) != 1) return 0;
    int arr1[n1];
    for (int i = 0; i < n1; i++) {
        scanf("%d", &arr1[i]);
    }

    // Read size and elements of the second array
    if (scanf("%d", &n2) != 1) return 0;
    int arr2[n2];
    for (int i = 0; i < n2; i++) {
        scanf("%d", &arr2[i]);
    }

    // Create merged array of combined size
    int merged[n1 + n2];

    // Copy elements from the first array
    for (int i = 0; i < n1; i++) {
        merged[i] = arr1[i];
    }

    // Copy elements from the second array
    for (int i = 0; i < n2; i++) {
        merged[n1 + i] = arr2[i];
    }

    // Print the merged array
    for (int i = 0; i < n1 + n2; i++) {
        printf("%d", merged[i]);
        if (i < n1 + n2 - 1) {
            printf(" ");
        }
    }
    printf("\n");

    return 0;
}
 
