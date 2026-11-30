//Q140: Define a struct with enum Gender and print person's gender.

/*
Sample Test Cases:
Input 1:
Gender=MALE
Output 1:
Male

*/

#include <stdio.h>
#include <string.h>

// Define the Gender enum
typedef enum {
    MALE,
    FEMALE,
    OTHER
} Gender;

// Define the Person struct containing the Gender enum
typedef struct {
    char name[50];
    Gender gender;
} Person;

int main() {
    Person person;
    char genderInput[20];

    // Read the gender input
    // For the test case format "Gender=MALE"
    if (scanf("Gender=%s", genderInput) != 1) {
        // Fallback in case input is just "MALE"
        scanf("%s", genderInput);
    }

    // Map the string input to the enum value
    if (strcmp(genderInput, "MALE") == 0) {
        person.gender = MALE;
    } else if (strcmp(genderInput, "FEMALE") == 0) {
        person.gender = FEMALE;
    } else {
        person.gender = OTHER;
    }

    // Print the person's gender using a switch case
    switch (person.gender) {
        case MALE:
            printf("Male\n");
            break;
        case FEMALE:
            printf("Female\n");
            break;
        case OTHER:
            printf("Other\n");
            break;
    }

    return 0;
}
