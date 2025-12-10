#ifndef STUDENT_H
#define STUDENT_H

typedef struct {
    char name[50];
    int roll;
    float marks;
    char grade;
} Student;

// student.c
Student* addStudent(Student *list, int *count);
void searchStudent(Student *list, int count);
void updateStudent(Student *list, int count);
void deleteStudent(Student *list, int *count);
void displayStudents(Student *list, int count);

// file.c
Student* loadData(int *count);
void saveData(Student *list, int count);

char calculateGrade(float marks);

#endif