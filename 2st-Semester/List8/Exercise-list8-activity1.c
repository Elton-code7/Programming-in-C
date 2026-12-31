/*

Student Registration with Struct and Function
Create a struct Student with name, grade1, and grade2.
Register a student. Use the function calculateAverage() to receive the two grades and return 
the average. Display the name, average, and status: approved for an average greater than or 
equal to 6.0; failed for an average less than 6.0.

*/
#include <stdio.h>
#include <string.h>

typedef struct {

    char name[100];
    float grade1;
    float grade2;

} Student;

float calculateAverage(float grade1, float grade2);

int main() {

    Student student;

    printf("Enter the student's name:\n");
    fgets(student.name, sizeof(student.name), stdin);
    student.name[strcspn(student.name, "\n")] = '\0';

    printf("Enter two grades:\n");
    scanf("%f%f", &student.grade1, &student.grade2);

    float average = calculateAverage(student.grade1, student.grade2);

    printf("Name: %s\n", student.name);
    printf("Average: %.2f\n", average);
    if (average >= 6.0) {
        printf("Status: Approved\n");
    } else {
        printf("Status: Failed\n");
    }

    return 0;
}

float calculateAverage(float grade1, float grade2) {

    float average = (grade1 + grade2) / 2.0;

    return average;
}