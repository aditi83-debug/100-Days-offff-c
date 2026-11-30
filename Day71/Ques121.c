//Q121: Write a C program that creates a text file named info.txt in write mode. The program should take the user’s name and age as input, and write them to the file using fprintf(). After writing, display a message confirming that the data was successfully saved.

/*
Sample Test Cases:
Input 1:
Name: Rahul, Age: 23
Output 1:
File created successfully! Data written to info.txt

*/
#include <stdio.h>

int main() {
    FILE *file;
    char name[100];
    int age;

    // Open the file in write mode
    file = fopen("info.txt", "w");

    // Check if the file was opened/created successfully
    if (file == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    // Take user input
    printf("Enter your name: ");
    scanf(" %[^\n]", name); // Reads full name including spaces

    printf("Enter your age: ");
    scanf("%d", &age);

    // Write data to the file using fprintf()
    fprintf(file, "Name: %s\nAge: %d\n", name, age);

    // Close the file
    fclose(file);

    // Display confirmation message
    printf("File created successfully! Data written to info.txt\n");

    return 0;
}
