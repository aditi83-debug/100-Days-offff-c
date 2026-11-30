//Q138: Print all enum names and integer values using a loop.

/*
Sample Test Cases:
Input 1:
No input
Output 1:
RED=0
YELLOW=1
GREEN=2

*/

#include <stdio.h>

// Define the enum
enum Color {
    RED,
    YELLOW,
    GREEN
};

int main() {
    // Array of strings corresponding to the enum values for printing names
    const char *colorNames[] = {"RED", "YELLOW", "GREEN"};

    // Loop through the enum values using their integer representations
    for (int i = RED; i <= GREEN; i++) {
        printf("%s=%d\n", colorNames[i], i);
    }

    return 0;
}



  
