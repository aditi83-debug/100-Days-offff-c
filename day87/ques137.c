//Q137: Create an enum for user roles (ADMIN, USER, GUEST) and display messages based on role.

/*
Sample Test Cases:
Input 1:
GUEST
Output 1:
Welcome Guest!

*/ 

#include <stdio.h>
#include <string.h>

enum Role {
    ADMIN,
    USER,
    GUEST
};

void displayRoleMessage(enum Role role) {
    switch (role) {
        case ADMIN:
            printf("Welcome Admin!\n");
            break;
        case USER:
            printf("Welcome User!\n");
            break;
        case GUEST:
            printf("Welcome Guest!\n");
            break;
        default:
            printf("Unknown role!\n");
            break;
    }
}

int main(void) {
    char input[32];

    if (scanf("%31s", input) != 1) {
        return 1;
    }

    enum Role currentRole;

    if (strcmp(input, "ADMIN") == 0) {
        currentRole = ADMIN;
    } else if (strcmp(input, "USER") == 0) {
        currentRole = USER;
    } else if (strcmp(input, "GUEST") == 0) {
        currentRole = GUEST;
    } else {
        printf("Invalid role!\n");
        return 1;
    }

    displayRoleMessage(currentRole);
    return 0;
}
