#include <stdio.h>
#include <stdlib.h>
#include "student.h"

Student* loadData(int *count) {
    FILE *fp = fopen("students.txt", "r");
    if (!fp) {
        *count = 0;
        return NULL;
    }

    fscanf(fp, "%d", count);
    Student *list = malloc(*count * sizeof(Student));

    for (int i = 0; i < *count; i++) {
        fscanf(fp, " %[^\n]", list[i].name);
        fscanf(fp, "%d", &list[i].roll);
        fscanf(fp, "%f", &list[i].marks);
        fscanf(fp, " %c", &list[i].grade);
    }

    fclose(fp);
    return list;
}

void saveData(Student *list, int count) {
    FILE *fp = fopen("students.txt", "w");
    if (!fp) {
        printf("Error saving file.\n");
        return;
    }

    fprintf(fp, "%d\n", count);

    for (int i = 0; i < count; i++) {
        fprintf(fp, "%s\n%d\n%.2f\n%c\n",
                list[i].name, list[i].roll, list[i].marks, list[i].grade);
    }

    fclose(fp);
}