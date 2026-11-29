//Q89: Count frequency of a given character in a string.

/*
Sample Test Cases:
Input 1:
programming
g
Output 1:
2

*/
#include <stdio.h>

int main() {
    char str;
    char target;
    int count = 0;

    // Read the string (including spaces)
    if (fgets(str, sizeof(str), stdin) != NULL) {
        // Read the target character
        if (scanf(" %c", &target) == 1) {
            for (int i = 0; str[i] != '\0' && str[i] != '\n' && str[i] != '\r'; i++) {
                if (str[i] == target) {
                    count++;
                }
            }
        }
    }

    // Output the frequency
    printf("%d\n", count);

    return 0;
}
