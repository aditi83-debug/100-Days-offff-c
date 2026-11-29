//Q82: Print each character of a string on a new line.

/*
Sample Test Cases:
Input 1:
Hi
Output 1:
H
i

*/
#include <stdio.h>

int main() {
    char str[1000];

    // Read a line of input (including spaces)
    if (fgets(str, sizeof(str), stdin) != NULL) {
        // Loop through each character until the null terminator or newline
        for (int i = 0; str[i] != '\0' && str[i] != '\n' && str[i] != '\r'; i++) {
            printf("%c\n", str[i]);
        }
    }

    return 0;
}
