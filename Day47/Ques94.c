//Q94: Find the longest word in a sentence.

/*
Sample Test Cases:
Input 1:
I love programming
Output 1:
programming

*/
#include <stdio.h>

int main() {
    char str[1000];

    // Read the full sentence (including spaces)
    if (fgets(str, sizeof(str), stdin) != NULL) {
        int max_len = 0, max_start = 0;
        int curr_len = 0, curr_start = 0;

        for (int i = 0; ; i++) {
            // Check for word boundary (space, newline, carriage return, or end of string)
            if (str[i] == ' ' || str[i] == '\n' || str[i] == '\r' || str[i] == '\0') {
                if (curr_len > max_len) {
                    max_len = curr_len;
                    max_start = curr_start;
                }
                curr_len = 0;
                curr_start = i + 1;

                if (str[i] == '\0') {
                    break;
                }
            } else {
                curr_len++;
            }
        }

        // Print the longest word character by character
        for (int i = 0; i < max_len; i++) {
            printf("%c", str[max_start + i]);
        }
        printf("\n");
    }

    return 0;
}
