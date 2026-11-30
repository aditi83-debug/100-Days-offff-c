//Q110: Write a program to take an integer array arr and an integer k as inputs. The task is to find the maximum element in each subarray of size k moving from left to right. Print the maximum elements for each window separated by spaces as output.

/*
Sample Test Cases:
Input 1:
arr[1, 2, 3, 1, 4, 5, 2, 3, 6] = , k = 3
Output 1:
3 3 4 5 5 5 6

Input 2:
arr[5, 1, 3, 4, 2] = , k = 1
Output 2:
5 1 3 4 2

*/
#include <stdio.h>

void printSlidingWindowMax(int arr[], int n, int k) {
    if (k <= 0 || k > n) {
        return;
    }

    // Deque will store indices of array elements
    int deque[n];
    int front = 0, rear = -1;

    for (int i = 0; i < n; i++) {
        // 1. Remove indices that are out of the current window (i - k)
        if (front <= rear && deque[front] <= i - k) {
            front++;
        }

        // 2. Remove indices whose elements are smaller than or equal to arr[i]
        while (front <= rear && arr[deque[rear]] <= arr[i]) {
            rear--;
        }

        // 3. Add current element's index to the back of the deque
        deque[++rear] = i;

        // 4. Print the maximum of the current window once the first k elements are processed
        if (i >= k - 1) {
            printf("%d", arr[deque[front]]);
            if (i < n - 1) {
                printf(" ");
            }
        }
    }
    printf("\n");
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

    // Input window size k
    printf("Enter k: ");
    scanf("%d", &k);

    printSlidingWindowMax(arr, n, k);

    return 0;
}
