#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "student.h"

char calculateGrade(float marks) {
    if (marks >= 90) return 'A';
    else if (marks >= 80) return 'B';
    else if (marks >= 70) return 'C';
    else if (marks >= 60) return 'D';
    return 'F';
}

// ADD NEW STUDENT
Student* addStudent(Student *list, int *count) {
    list = realloc(list, (*count + 1) * sizeof(Student));

    printf("\nEnter Name: ");
    scanf(" %[^\n]", list[*count].name);

    printf("Enter Roll Number: ");
    scanf("%d", &list[*count].roll);

    printf("Enter Marks: ");
    scanf("%f", &list[*count].marks);

    list[*count].grade = calculateGrade(list[*count].marks);

    (*count)++;
    printf("\n✔ Student Added Successfully!\n");

    return list;
}

// SEARCH BY ROLL
void searchStudent(Student *list, int count) {
    int roll;
    printf("\nEnter Roll to Search: ");
    scanf("%d", &roll);

    for (int i = 0; i < count; i++) {
        if (list[i].roll == roll) {
            printf("\nStudent Found:\n");
            printf("Name: %s\nRoll: %d\nMarks: %.2f\nGrade: %c\n",
                   list[i].name, list[i].roll, list[i].marks, list[i].grade);
            return;
        }
    }
    printf("\n✘ No student found with that roll.\n");
}

// UPDATE STUDENT
void updateStudent(Student *list, int count) {
    int roll;
    printf("\nEnter Roll to Update: ");
    scanf("%d", &roll);

    for (int i = 0; i < count; i++) {
        if (list[i].roll == roll) {
            printf("\nEnter New Name: ");
            scanf(" %[^\n]", list[i].name);

            printf("Enter New Marks: ");
            scanf("%f", &list[i].marks);

            list[i].grade = calculateGrade(list[i].marks);

            printf("\n✔ Student Updated!\n");
            return;
        }
    }
    printf("\n✘ Record not found.\n");
}

// DELETE STUDENT
void deleteStudent(Student *list, int *count) {
    int roll;
    printf("\nEnter Roll to Delete: ");
    scanf("%d", &roll);

    for (int i = 0; i < *count; i++) {
        if (list[i].roll == roll) {
            for (int j = i; j < *count - 1; j++)
                list[j] = list[j + 1];

            (*count)--;
            printf("\n✔ Student Deleted!\n");
            return;
        }
    }
    printf("\n✘ Record not found.\n");
}

// DISPLAY ALL
void displayStudents(Student *list, int count) {
    if (count == 0) {
        printf("\nNo records to display.\n");
        return;
    }

    printf("\n%-20s %-10s %-10s %-10s\n", "Name", "Roll", "Marks", "Grade");
    printf("---------------------------------------------------------\n");

    for (int i = 0; i < count; i++) {
        printf("%-20s %-10d %-10.2f %-10c\n",
               list[i].name, list[i].roll, list[i].marks, list[i].grade);
    }
}