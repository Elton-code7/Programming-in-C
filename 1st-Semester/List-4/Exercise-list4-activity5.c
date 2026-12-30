/*

Grade analysis
A class has 6 students, and each student took 4 assessments.
Store the grades in a 6 × 4 matrix.
Create functions to:

calculate a student's average;
find the highest average in the class;
count how many students were approved.

Consider a student approved if they achieve an average greater than or equal to 7.0.

*/
#include <stdio.h>

float calculateAverage(float grades[4]) {
    int i;
    float sum = 0;

    for (i = 0; i < 4; i++) {
        sum += grades[i];
    }

    return sum / 4;
}

float highestAverage(float grades[6][4]) {
    int i;
    float highest = calculateAverage(grades[0]);

    for (i = 1; i < 6; i++) {

        if (calculateAverage(grades[i]) > highest) {
            highest = calculateAverage(grades[i]);
        }
    }

    return highest;
}

int countApproved(float grades[6][4]) {
    int i;
    int approved = 0;

    for (i = 0; i < 6; i++) {

        if (calculateAverage(grades[i]) >= 7.0) {
            approved++;
        }
    }

    return approved;
}

int main() {
    float grades[6][4];
    int i, j;

    printf("Enter the students' grades:\n");

    for (i = 0; i < 6; i++) {
        printf("\nStudent %d:\n", i + 1);

        for (j = 0; j < 4; j++) {
            printf("Grade %d: ", j + 1);
            scanf("%f", &grades[i][j]);
        }
    }

    printf("\nStudents' averages:\n");

    for (i = 0; i < 6; i++) {
        printf("Student %d: %.2f\n",
               i + 1,
               calculateAverage(grades[i]));
    }

    printf("\nHighest average: %.2f\n", highestAverage(grades));

    printf("Number of approved students: %d\n",
           countApproved(grades));

    return 0;
}