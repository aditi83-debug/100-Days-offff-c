//Q96: Reverse each word in a sentence without changing the word order.

/*
Sample Test Cases:
Input 1:
I love coding
Output 1:
I evol gnidoc

*/
#include <stdio.h>

// Helper function to reverse characters in-place between indices start and end
void reverse_range(char str[], int start, int end) {
    while (start < end) {
        char temp = str[start];
        str[start] = str[end];
        str[end] = temp;
        start++;
        end--;
    }
}

int main() {
    char str[1000];

    // Read the full sentence (including spaces)
    if (fgets(str, sizeof(str), stdin) != NULL) {
        int word_start = 0;

        for (int i = 0; ; i++) {
            // Check for word boundary (space, newline, carriage return, or end of string)
            if (str[i] == ' ' || str[i] == '\n' || str[i] == '\r' || str[i] == '\0') {
                reverse_range(str, word_start, i - 1);
                word_start = i + 1;

                if (str[i] == '\0') {
                    break;
                }
            }
        }

        printf("%s", str);
    }

    return 0;
}
