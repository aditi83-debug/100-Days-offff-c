//Q91: Remove all vowels from a string.

/*
Sample Test Cases:
Input 1:
education
Output 1:
dctn

*/
#include <stdio.h>
#include <stdbool.h>

// Helper function to check if a character is a vowel
bool is_vowel(char ch) {
    return (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U');
}

int main() {
    char str[1000];

    // Read a line of input (including spaces)
    if (fgets(str, sizeof(str), stdin) != NULL) {
        int write_idx = 0;

        // Shift non-vowel characters forward in-place
        for (int read_idx = 0; str[read_idx] != '\0'; read_idx++) {
            if (!is_vowel(str[read_idx])) {
                str[write_idx++] = str[read_idx];
            }
        }

        // Null-terminate the modified string
        str[write_idx] = '\0';

        printf("%s", str);
    }

    return 0;
}
