/*

Create a program in C that registers students, storing their names and grades in a matrix. 
Use functions to calculate the average and report whether each student was approved or failed.

*/
#include <stdio.h>
#include <string.h>

#define STUDENTS 3
#define GRADES 3

float calculateAverage(float grades[]) {
    float sum = 0;
    int i;

    for (i = 0; i < GRADES; i++) {
        sum += grades[i];
    }

    return sum / GRADES;
}

void showResult(char names[][50], float grades[][GRADES]) {
    int i;
    float average;

    printf("\n===== RESULT =====\n");

    for (i = 0; i < STUDENTS; i++) {
        average = calculateAverage(grades[i]);

        printf("\nStudent: %s\n", names[i]);
        printf("Average: %.2f\n", average);

        if (average >= 7.0) {
            printf("Status: Approved\n");
        } else {
            printf("Status: Failed\n");
        }
    }
}

int main() {
    char names[STUDENTS][50];
    float grades[STUDENTS][GRADES];

    int i, j;

    printf("===== STUDENT REGISTRATION =====\n");

    for (i = 0; i < STUDENTS; i++) {
        printf("\nEnter the name of student %d: ", i + 1);
        fgets(names[i], 50, stdin);

        names[i][strcspn(names[i], "\n")] = '\0';

        for (j = 0; j < GRADES; j++) {
            printf("Enter grade %d: ", j + 1);
            scanf("%f", &grades[i][j]);
        }

        getchar();
    }

    showResult(names, grades);

    return 0;
}