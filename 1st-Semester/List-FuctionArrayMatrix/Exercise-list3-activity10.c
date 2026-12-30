/*

Exercise 10 – Student Evaluation System
Develop a program that reads the grades of 5 students across 3 assessments, storing the values in a 5 × 3 matrix. Create functions 
to fill the matrix, calculate each student's average, and display their status. Consider an average greater than or equal to 7 as 
Approved, an average between 5 and 6.9 as Recovery, and an average below 5 as Failed. At the end, display the average and status of 
all students.

*/
#include <stdio.h>

void fillGrades(float grades[5][3]) {
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 3; j++) {
            printf("Student %d - Evaluation %d: ", i + 1, j + 1);
            scanf("%f", &grades[i][j]);
        }
    }
}

float calcAverage(float grades[5][3], int student) {
    float sum = 0;

    for (int j = 0; j < 3; j++) {
        sum += grades[student][j];
    }

    return sum / 3;
}

void displayResult(float grades[5][3]) {
    float average;

    for (int i = 0; i < 5; i++) {
        average = calcAverage(grades, i);

        printf("\nStudent %d", i + 1);
        printf("\nAverage: %.2f", average);

        if (average >= 7)
            printf("\nStatus: Approved\n");
        else if (average >= 5 && average < 7)
            printf("\nStatus: Recovery\n");
        else
            printf("\nStatus: Failed\n");
    }
}

int main() {
    float grades[5][3];

    fillGrades(grades);

    displayResult(grades);

    return 0;
}