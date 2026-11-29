//Q85: Reverse a string.

/*
Sample Test Cases:
Input 1:
abcd
Output 1:
dcba

*/
#include <stdio.h>

int main() {
    char str[1000];
    int len = 0;

    // Read a line of input (including spaces)
    if (fgets(str, sizeof(str), stdin) != NULL) {
        // Find length excluding newline and carriage return
        while (str[len] != '\0' && str[len] != '\n' && str[len] != '\r') {
            len++;
        }

        // Swap characters in-place from both ends toward the center
        int left = 0;
        int right = len - 1;
        while (left < right) {
            char temp = str[left];
            str[left] = str[right];
            str[right] = temp;
            left++;
            right--;
        }

        // Null-terminate cleanly to strip any trailing newline
        str[len] = '\0';
        printf("%s\n", str);
    }

    return 0;
}
