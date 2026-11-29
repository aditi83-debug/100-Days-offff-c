//Q81: Count characters in a string without using built-in length functions.

/*
Sample Test Cases:
Input 1:
Hello
Output 1:
5

Input 2:
 
Output 2:
1

*/
#include <stdio.h>

int main() {
    char str[1000];
    int count = 0;

    // Read a line of input (including spaces)
    if (fgets(str, sizeof(str), stdin) != NULL) {
        // Count characters until the null terminator or newline character
        while (str[count] != '\0' && str[count] != '\n' && str[count] != '\r') {
            count++;
        }
    }

    // Output the character count
    printf("%d\n", count);

    return 0;
}
