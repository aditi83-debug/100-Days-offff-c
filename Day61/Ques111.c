//Q111: Write a program to take an integer array arr and an integer k as inputs. The task is to find the first negative integer in each subarray of size k moving from left to right. If no negative exists in a window, print "0" for that window. Print the results separated by spaces as output.

/*
Sample Test Cases:
Input 1:
arr[] = [-8, 2, 3, -6, 10], k = 2
Output 1:
-8 0 -6 -6

Input 2:
arr[] = [12, -1, -7, 8, -15, 30, 16, 28], k = 3
Output 2:
-1 -1 -7 -15 -15 0

Input 3:
arr[] = [12, 1, 3, 5], k = 3
Output 3:
0 0

*/
#include <stdio.h>

void printFirstNegativeInWindow(int arr[], int n, int k) {
    if (k <= 0 || k > n) {
        return;
    }

    // Queue to store indices of negative numbers
    int queue[n];
    int front = 0, rear = -1;

    for (int i = 0; i < n; i++) {
        // 1. Add current index to queue if the element is negative
        if (arr[i] < 0) {
            queue[++rear] = i;
        }

        // 2. Once we reach the end of the first window (index k - 1)
        if (i >= k - 1) {
            // Remove indices that are outside the current window [i - k + 1, i]
            while (front <= rear && queue[front] < i - k + 1) {
                front++;
            }

            // Print the first negative integer, or 0 if the queue is empty
            if (front <= rear) {
                printf("%d", arr[queue[front]]);
            } else {
                printf("0");
            }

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

    printFirstNegativeInWindow(arr, n, k);

    return 0;
}
