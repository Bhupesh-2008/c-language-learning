//Q3. Write a program to do the following:
// (a) Read the number n of student records to be read.
// (b) Read n (RollNo, CGPA) pairs and store them in an array of student records.
// (c) Sort the student records with respect to the roll numbers.
#include <stdio.h>
#include <stdlib.h>

struct Student {
    int rollNo;
    float cgpa;
};

void sortRollNo(struct Student students[], int n) {
    struct Student t;
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (students[j].rollNo > students[j + 1].rollNo) {
                t = students[j];
                students[j] = students[j + 1];
                students[j + 1] = t;
            }
        }
    }
}

int main() {
    int n;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    struct Student* students = (struct Student*)malloc(n * sizeof(struct Student));

    for (int i = 0; i < n; i++) {
        printf("Enter RollNo and CGPA %d: ", i + 1);
        scanf("%d %f", &students[i].rollNo, &students[i].cgpa);
    }

    sortRollNo(students, n);

    printf("\nSorted records:");
    for (int i = 0; i < n; i++) {
        printf("RollNo: %d, CGPA: %.2f\n", students[i].rollNo, students[i].cgpa);
    }

    free(students);

    return 0;
}
