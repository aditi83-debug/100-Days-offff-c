//Q120: Write a program to take a string input. Change it to sentence case.

/*
Sample Test Cases:
Input 1:
str = I am trying to build logic.
Output 1:
I Am Trying To Build Logic

Input 2:
str = The classes are supposed to start early.
Output 2:
The Classes Are Supposed To Start Early.

Input 3:
str = We are going to look at 26 different test cases.
Output 3:
We Are Going To Look At 26 Different Test Cases.

*/
#include <stdio.h>
#include <ctype.h>
#include <string.h>

void toSentenceCase(char *str) {
    int newWord = 1; // Flag to mark the start of a word

    for (int i = 0; str[i] != '\0'; i++) {
        if (isspace((unsigned char)str[i])) {
            newWord = 1; // Next non-space character starts a new word
        } else {
            if (newWord) {
                str[i] = (char)toupper((unsigned char)str[i]);
                newWord = 0;
            } else {
                str[i] = (char)tolower((unsigned char)str[i]);
            }
        }
    }
}

int main() {
    char str;

    // Input string including spaces
    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) != NULL) {
        // Remove trailing newline character if present
        size_t len = strlen(str);
        if (len > 0 && str[len - 1] == '\n') {
            str[len - 1] = '\0';
        }

        toSentenceCase(str);
        printf("%s\n", str);
    }

    return 0;
}
