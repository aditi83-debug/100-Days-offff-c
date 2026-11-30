//Q132: Define an enum for traffic lights (RED, YELLOW, GREEN) and print 'Stop', 'Wait', or 'Go' based on its value.

/*
Sample Test Cases:
Input 1:
GREEN
Output 1:
Go

*/

#include <stdio.h>
#include <string.h>

// Define the enum for traffic lights
typedef enum {
    RED,
    YELLOW,
    GREEN,
    INVALID
} TrafficLight;

// Function to convert string input to the enum type
TrafficLight get_light_enum(char *str) {
    if (strcmp(str, "RED") == 0) return RED;
    if (strcmp(str, "YELLOW") == 0) return YELLOW;
    if (strcmp(str, "GREEN") == 0) return GREEN;
    return INVALID;
}

int main() {
    char input[20];
    
    // Read the input signal
    if (scanf("%19s", input) != 1) {
        return 1;
    }
    
    // Get the corresponding enum value
    TrafficLight light = get_light_enum(input);
    
    // Print the action based on the enum value
    switch (light) {
        case RED:
            printf("Stop\n");
            break;
        case YELLOW:
            printf("Wait\n");
            break;
        case GREEN:
            printf("Go\n");
            break;
        default:
            printf("Invalid Light\n");
            break;
    }
    
    return 0;
}
