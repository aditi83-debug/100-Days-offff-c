//Q113: Write a program to take an integer array arr and an integer k as inputs. The task is to find the kth smallest element in the array. Print the kth smallest element as output.

/*
Sample Test Cases:
Input 1:
arr[] = [10, 5, 4, 3, 48, 6, 2, 33, 53, 10], k = 4
Output 1:
5

Input 2:
arr[] = [7, 10, 4, 3, 20, 15], k = 3
Output 2:
7

*/
#include <stdio.h>
#include <stdlib.h>

// Comparator function for qsort (ascending order)
int compare(const void *a, const void *b) {
    int intA = *(const int *)a;
    int intB = *(const int *)b;
    return (intA > intB) - (intA < intB);
}

int findKthSmallest(int arr[], int n, int k) {
    if (k < 1 || k > n) {
        return -1; // Invalid k
    }

    // Sort the array in ascending order
    qsort(arr, n, sizeof(int), compare);

    // The kth smallest element is at index k - 1
    return arr[k - 1];
}

int main() {
    int n, k;

    // Input size of the array
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];

    // Input array elements
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Input k
    printf("Enter k: ");
    scanf("%d", &k);

    int result = findKthSmallest(arr, n, k);
    printf("%d\n", result);

    return 0;
}
