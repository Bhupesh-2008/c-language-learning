//Q-Write a program to store and display student details using structures and dynamic memory allocation.Dynamically allocate memory for n students, where each student has fields: name, roll no, and CGPA. Take input from the user for all students,and then display the details of all students.
// Input:
// Enter number of students: 3
// Enter details:
// Name: Riya
// Roll No: 101
// CGPA: 8.9
// Name: Arjun
// Roll No: 102
// CGPA: 9.1
// Name: Neha
// Roll No: 103
// CGPA: 7.8

// Output:
// Student Details:
// Name: Riya, Roll No: 101, CGPA: 8.9
// Name: Arjun, Roll No: 102, CGPA: 9.1
// Name: Neha, Roll No: 103, CGPA: 7.8

#include <stdio.h>
#include <stdlib.h>

struct Student {
    char name[50];
    int rollNo;
    float cgpa;
};

int main() {
    int n;

    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student* students = (struct Student*)malloc(n * sizeof(struct Student));

    printf("Enter details:");
    for (int i = 0; i < n; i++) {
        printf("Name: ");
        scanf(" %s", students[i].name); 
        printf("Roll No: ");
        scanf("%d", &students[i].rollNo);
        printf("CGPA: ");
        scanf("%f", &students[i].cgpa);
    }

    printf("\nStudent Details:");
    for (int i = 0; i < n; i++) {
        printf("Name: %s, Roll No: %d, CGPA: %.1f\n",
               students[i].name, students[i].rollNo, students[i].cgpa);
    }
    free(students);

    return 0;
}