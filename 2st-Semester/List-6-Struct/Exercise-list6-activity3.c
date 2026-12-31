/*

Student Grade Control
Create a struct Aluno with the fields name, grade1, and grade2.
Register 5 students using an array of structs. Calculate each student's average 
and display their name, average, and academic status, considering an average 
greater than or equal to 6.0 as Approved and less than 6.0 as Failed.
At the end, report the total number of approved and failed students.

*/
#include <stdio.h>

#define COUNT 5

struct Student {
    char name[50];
    float grade1;
    float grade2;
};

int main() {
    struct Student students[COUNT];
    int approved = 0, failed = 0;
    int i;
    float average;

    for (i = 0; i < COUNT; i++) {
        printf("\n--- Student %d ---\n", i + 1);
        printf("Name: ");
        scanf(" %49[^\n]", students[i].name);
        printf("Grade 1: ");
        scanf("%f", &students[i].grade1);
        printf("Grade 2: ");
        scanf("%f", &students[i].grade2);
    }

    printf("\n===== RESULT =====\n");
    for (i = 0; i < COUNT; i++) {
        average = (students[i].grade1 + students[i].grade2) / 2;

        printf("\nName: %s\n", students[i].name);
        printf("Average: %.2f\n", average);

        if (average >= 6.0) {
            printf("Status: Approved\n");
            approved++;
        } else {
            printf("Status: Failed\n");
            failed++;
        }
    }

    printf("\nTotal approved: %d\n", approved);
    printf("Total failed: %d\n", failed);
    return 0;
}