//Q100: Print all sub-strings of a string.

/*
Sample Test Cases:
Input 1:
abc
Output 1:
a,ab,abc,b,bc,c

*/
#include <stdio.h>
#include <stdbool.h>

int main() {
    char str;

    // Read the input string
    if (fgets(str, sizeof(str), stdin) != NULL) {
        int len = 0;
        // Find length excluding trailing newline/carriage return
        while (str[len] != '\0' && str[len] != '\n' && str[len] != '\r') {
            len++;
        }

        bool first = true;

        // Outer loop selects the starting index
        for (int i = 0; i < len; i++) {
            // Inner loop selects the ending index
            for (int j = i; j < len; j++) {
                if (!first) {
                    printf(",");
                }
                first = false;

                // Print substring from index i to j
                for (int k = i; k <= j; k++) {
                    printf("%c", str[k]);
                }
            }
        }
        printf("\n");
    }

    return 0;
}
