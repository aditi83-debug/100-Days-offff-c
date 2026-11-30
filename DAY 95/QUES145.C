//Q145: Return a structure containing top student's details from a function.

/*
Sample Test Cases:
Input 1:
3 students: Riya 101 89, Karan 102 96, Meena 103 92
Output 1:
Top Student: Karan | Roll: 102 | Marks: 96

*/ 

#include <stdio.h>

// Define the structure for student details
struct Student {
    char name[50];
    int roll;
    int marks;
};

// Function prototype that returns a struct Student
struct Student getTopStudent(struct Student students[], int size);

int main() {
    int n;

    // Get the number of students
    printf("Enter number of students: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    struct Student students[n];

    // Input details for all students
    for (int i = 0; i < n; i++) {
        printf("Enter name, roll number, and marks for student %d: ", i + 1);
        scanf("%s %d %d", students[i].name, &students[i].roll, &students[i].marks);
    }

    // Call the function to get the top student
    struct Student topStudent = getTopStudent(students, n);

    // Print the result matching the required output format
    printf("\nTop Student: %s | Roll: %d | Marks: %d\n", topStudent.name, topStudent.roll, topStudent.marks);

    return 0;
} 

// Function to find and return the structure of the top student
struct Student getTopStudent(struct Student students[], int size) {
    int topIndex = 0;

    for (int i = 1; i < size; i++) {
        if (students[i].marks > students[topIndex].marks) {
            topIndex = i;
        }
    }

    // Return the entire structure of the highest scorer
    return students[topIndex];
}
