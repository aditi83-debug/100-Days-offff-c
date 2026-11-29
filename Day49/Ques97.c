//Q97: Print the initials of a name.

/*
Sample Test Cases:
Input 1:
John Doe
Output 1:
J.D.

*/
#include <stdio.h>
#include <ctype.h>

int main() {
    char str;

    // Read the full name (including spaces)
    if (fgets(str, sizeof(str), stdin) != NULL) {
        for (int i = 0; str[i] != '\0' && str[i] != '\n' && str[i] != '\r'; i++) {
            // Print if it is the first non-space character or immediately follows a space
            if (str[i] != ' ' && (i == 0 || str[i - 1] == ' ')) {
                printf("%c.", toupper((unsigned char)str[i]));
            }
        }
        printf("\n");
    }

    return 0;
}
