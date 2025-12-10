#include <stdio.h>
#include <stdlib.h>
#include "student.h"

int main() {
    int count = 0;
    Student *list = loadData(&count);

    int choice;

    do {
        printf("\n===== Student Result Management System =====\n");
        printf("1. Add Student\n");
        printf("2. Search Student\n");
        printf("3. Update Student\n");
        printf("4. Delete Student\n");
        printf("5. Display All Students\n");
        printf("6. Save & Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                list = addStudent(list, &count);
                break;

            case 2:
                searchStudent(list, count);
                break;

            case 3:
                updateStudent(list, count);
                break;

            case 4:
                deleteStudent(list, &count);
                break;

            case 5:
                displayStudents(list, count);
                break;

            case 6:
                saveData(list, count);
                printf("\n✔ Data saved. Exiting...\n");
                break;

            default:
                printf("\nInvalid choice.\n");
        }

    } while (choice != 6);

    free(list);
    return 0;
}