//Q142: Store details of 5 students in an array of structures and print all.

/*
Sample Test Cases:
Input 1:
Details of 5 students (Name, Roll, Marks)
Output 1:
Tabular list of all 5 students with their details

*/ 

#include <stdio.h>

#define STUDENT_COUNT 5

struct Student {
    char name[50];
    int roll;
    float marks;
};

int main(void) {
    struct Student students[STUDENT_COUNT];

    for (int i = 0; i < STUDENT_COUNT; i++) {
        printf("Enter details for student %d (Name Roll Marks): ", i + 1);
        if (scanf("%49s %d %f", students[i].name, &students[i].roll, &students[i].marks) != 3) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    printf("\n%-20s %-10s %-10s\n", "Name", "Roll", "Marks");
    printf("------------------------------------------\n");
    for (int i = 0; i < STUDENT_COUNT; i++) {
        printf("%-20s %-10d %-10.2f\n", students[i].name, students[i].roll, students[i].marks);
    }

    return 0;
}
