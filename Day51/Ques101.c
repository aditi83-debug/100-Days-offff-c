//Q101: Write a Program to take a sorted array(say nums[]) and an integer (say target) as inputs. The elements in the sorted array might be repeated. You need to print the first and last occurrence of the target and print the index of first and last occurrence. Print -1, -1 if the target is not present.

/*
Sample Test Cases:
Input 1:
nums = [5,7,7,8,8,10], target = 8
Output 1:
3,4

Input 2:
 nums = [5,7,7,8,8,10], target = 6
Output 2:
-1,-1

Input 3:
 nums = [5,7,7,8,8,10], target = 10
Output 3:
5,5

*/
#include <stdio.h>

// Function to find either the first or last occurrence
int findOccurrence(int nums[], int n, int target, int findFirst) {
    int low = 0, high = n - 1;
    int result = -1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (nums[mid] == target) {
            result = mid; // Record the index
            if (findFirst) {
                high = mid - 1; // Keep searching on the left side
            } else {
                low = mid + 1;  // Keep searching on the right side
            }
        } else if (nums[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return result;
}

int main() {
    int n, target;

    // Input size of the array
    printf("Enter number of elements: ");
    scanf("%d", &n);

    int nums[n];

    // Input sorted array elements
    printf("Enter %d sorted elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &nums[i]);
    }

    // Input target element
    printf("Enter target: ");
    scanf("%d", &target);

    // Find first and last occurrence
    int first = findOccurrence(nums, n, target, 1);
    int last = findOccurrence(nums, n, target, 0);

    // Output result in the required format
    printf("%d,%d\n", first, last);

    return 0;
}
