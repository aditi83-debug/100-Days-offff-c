//Q92: Find the first repeating lowercase alphabet in a string.

/*
Sample Test Cases:
Input 1:
stress
Output 1:
s

*/
#include <stdio.h>
#include <stdbool.h>

int main() {
    char str;
    bool seen = {false};

    // Read a line of input (including spaces)
    if (fgets(str, sizeof(str), stdin) != NULL) {
        for (int i = 0; str[i] != '\0'; i++) {
            // Check if the character is a lowercase alphabet
            if (str[i] >= 'a' && str[i] <= 'z') {
                int index = str[i] - 'a';
                
                // If already seen, it's the first repeating character
                if (seen[index]) {
                    printf("%c\n", str[i]);
                    return 0;
                }
                
                seen[index] = true;
            }
        }
    }

    // Fallback if no repeating lowercase letter exists
    printf("No repeating lowercase character\n");

    return 0;
}
