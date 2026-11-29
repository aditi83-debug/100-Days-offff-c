//Q95: Check if one string is a rotation of another.

/*
Sample Test Cases:
Input 1:
abcde
deabc
Output 1:
Rotation

Input 2:
abc
acb
Output 2:
Not rotation

*/
#include <stdio.h>
#include <string.h>

// Helper function to strip trailing newline/carriage return and return length
int clean_and_len(char str[]) {
    int len = 0;
    while (str[len] != '\0' && str[len] != '\n' && str[len] != '\r') {
        len++;
    }
    str[len] = '\0';
    return len;
}

int main() {
    char str1, str2;

    // Read both strings
    if (fgets(str1, sizeof(str1), stdin) == NULL ||
        fgets(str2, sizeof(str2), stdin) == NULL) {
        return 1;
    }

    int len1 = clean_and_len(str1);
    int len2 = clean_and_len(str2);

    // Rotations must have the exact same length
    if (len1 != len2) {
        printf("Not rotation\n");
        return 0;
    }

    // Concatenate str1 with itself: "abcde" -> "abcdeabcde"
    char doubled;
    strcpy(doubled, str1);
    strcat(doubled, str1);

    // If str2 is a substring of doubled, then it is a valid rotation
    if (strstr(doubled, str2) != NULL) {
        printf("Rotation\n");
    } else {
        printf("Not rotation\n");
    }

    return 0;
}
