//Q86: Check if a string is a palindrome.

/*
Sample Test Cases:
Input 1:
madam
Output 1:
Palindrome

Input 2:
hello
Output 2:
Not palindrome

*/
#include <stdio.h>
#include <stdbool.h>

int main() {
    char str[1000];
    int len = 0;

    // Read a line of input (including spaces)
    if (fgets(str, sizeof(str), stdin) != NULL) {
        // Find length excluding newline and carriage return
        while (str[len] != '\0' && str[len] != '\n' && str[len] != '\r') {
            len++;
        }

        bool is_palindrome = true;
        int left = 0;
        int right = len - 1;

        // Compare characters from both ends moving inward
        while (left < right) {
            if (str[left] != str[right]) {
                is_palindrome = false;
                break;
            }
            left++;
            right--;
        }

        if (is_palindrome) {
            printf("Palindrome\n");
        } else {
            printf("Not palindrome\n");
        }
    }

    return 0;
}
