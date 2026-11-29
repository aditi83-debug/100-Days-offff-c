//Q90: Toggle case of each character in a string.

/*
Sample Test Cases:
Input 1:
Hello
Output 1:
hELLO

*/
#include <stdio.h>

int main() {
    char str[1000];

    // Read a line of input (including spaces)
    if (fgets(str, sizeof(str), stdin) != NULL) {
        for (int i = 0; str[i] != '\0'; i++) {
            if (str[i] >= 'a' && str[i] <= 'z') {
                // Convert lowercase to uppercase
                str[i] = str[i] - 32;
            } else if (str[i] >= 'A' && str[i] <= 'Z') {
                // Convert uppercase to lowercase
                str[i] = str[i] + 32;
            }
        }
        printf("%s", str);
    }

    return 0;
}
