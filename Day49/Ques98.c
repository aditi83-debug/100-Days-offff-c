//Q98: Print initials of a name with the surname displayed in full.

/*
Sample Test Cases:
Input 1:
John David Doe
Output 1:
J.D. Doe

*/
#include <stdio.h>
#include <ctype.h>

int main() {
    char str[1000];

    // Read the full name (including spaces)
    if (fgets(str, sizeof(str), stdin) != NULL) {
        int len = 0;
        // Find length and strip trailing newline/carriage return
        while (str[len] != '\0' && str[len] != '\n' && str[len] != '\r') {
            len++;
        }
        str[len] = '\0';

        // Trim any trailing spaces
        while (len > 0 && str[len - 1] == ' ') {
            str[--len] = '\0';
        }

        // Find the index of the last space (which precedes the surname)
        int last_space = -1;
        for (int i = len - 1; i >= 0; i--) {
            if (str[i] == ' ') {
                last_space = i;
                break;
            }
        }

        // Print initials for all names before the last space
        for (int i = 0; i < last_space; i++) {
            if (str[i] != ' ' && (i == 0 || str[i - 1] == ' ')) {
                printf("%c.", toupper((unsigned char)str[i]));
            }
        }

        // Print a space before the surname if there were any initials
        if (last_space != -1) {
            printf(" ");
        }

        // Print the full surname starting after last_space
        printf("%s\n", &str[last_space + 1]);
    }

    return 0;
}
