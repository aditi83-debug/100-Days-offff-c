//Q143: Find and print the student with the highest marks.

/*
Sample Test Cases:
Input 1:
3 students: Ravi 101 95, Sita 102 85, Aman 103 88
Output 1:
Topper: Ravi (Marks: 95)

*/
#include <stdio.h>

struct Student {
    char name[50];
    int rollNo;
    int marks;
};

int main() {
    int n;
    
    // Read the number of students
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 0;
    }
    
    struct Student students[n];
    
    // Read details for each student
    for (int i = 0; i < n; i++) {
        scanf("%s %d %d", students[i].name, &students[i].rollNo, &students[i].marks);
    }
    
    // Assume the first student has the highest marks initially
    int topperIndex = 0;
    
    // Compare with the rest of the students
    for (int i = 1; i < n; i++) {
        if (students[i].marks > students[topperIndex].marks) {
            topperIndex = i;
        }
    }
    
    // Print the topper's details
    printf("Topper: %s (Marks: %d)\n", students[topperIndex].name, students[topperIndex].marks);
    
    return 0;
}
