//Q119: Write a program to take an integer array as input. Only one element will be repeated. Print the repeated element. Try to find the result in one single iteration.

/*
Sample Test Cases:
Input 1:
nums1 = [1,3,3,4]
Output 1:
3

Input 2:
nums1 = [1,2,2]
Output 2:
2

Input 3:
nums1 = [0,4,1,1,5]
Output 3:
1

*/
#include <stdio.h>

int findRepeatedElement(int nums[], int n) {
    // Track visited numbers in the range [0, n]
    int visited[n + 1];
    for (int i = 0; i <= n; i++) {
        visited[i] = 0;
    }

    // Single iteration through the input array to find the repeated element
    for (int i = 0; i < n; i++) {
        if (visited[nums[i]] == 1) {
            return nums[i]; // Repeated element found
        }
        visited[nums[i]] = 1;
    }

    return -1; // No repeated element found
}

int main() {
    int n;

    // Input size of the array
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int nums[n];

    // Input array elements
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    int repeated = findRepeatedElement(nums, n);
    printf("%d\n", repeated);

    return 0;
}
