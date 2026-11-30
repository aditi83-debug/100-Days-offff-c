//Q135: Assign explicit values starting from 10 and print them.

/*
Sample Test Cases:
Input 1:
No input
Output 1:
A=10
B=11
C=12

*/

#include <stdio.h>

// Define an enumeration where A is explicitly assigned 10.
// Subsequent constants (B, C) automatically increment by 1.
enum Values {
    A = 10,
    B,
    C
};

int main() {
    // Print the values matching the sample output format
    printf("A=%d\n", A);
    printf("B=%d\n", B);
    printf("C=%d\n", C);

    return 0;
}
