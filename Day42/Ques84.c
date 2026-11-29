//Q84: Convert a lowercase string to uppercase without using built-in functions.

/*
Sample Test Cases:
Input 1:
hello
Output 1:
HELLO

*/
#include <stdio.h>

int main() {
    char str[1000];

    // Read a line of input (including spaces)
    if (fgets(str, sizeof(str), stdin) != NULL) {
        for (int i = 0; str[i] != '\0'; i++) {
            // Check if the character is a lowercase English letter
            if (str[i] >= 'a' && str[i] <= 'z') {
                // Convert to uppercase by subtracting 32 (ASCII difference)
                str[i] = str[i] - 32;
            }
        }
        printf("%s", str);
    }

    return 0;
}
