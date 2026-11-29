//Q83: Count vowels and consonants in a string.

/*
Sample Test Cases:
Input 1:
hello
Output 1:
Vowels=2, Consonants=3

*#include <stdio.h>
#include <ctype.h>

int main() {
    char str[1000];
    int vowels = 0, consonants = 0;

    // Read a line of input (including spaces)
    if (fgets(str, sizeof(str), stdin) != NULL) {
        for (int i = 0; str[i] != '\0'; i++) {
            // Convert character to lowercase for simpler comparison
            char ch = tolower((unsigned char)str[i]);

            // Check if the character is an English alphabet letter
            if (ch >= 'a' && ch <= 'z') {
                if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
                    vowels++;
                } else {
                    consonants++;
                }
            }
        }
    }

    // Output result in the exact required format
    printf("Vowels=%d, Consonants=%d\n", vowels, consonants);

    return 0;
}
/
