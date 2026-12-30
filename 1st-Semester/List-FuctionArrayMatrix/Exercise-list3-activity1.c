/*

Exercise 1 – Grade Registration
Develop a program that reads the grades of 10 students and stores them in an array. Create one function to read the grades 
and another to calculate and display the class average, the highest grade, and the lowest grade. At the end, display all 
the information on the screen.

*/
#include <stdio.h>

#define STUDENT_COUNT 10

void readGrades(float grades[], int quantity) {
    for (int i = 0; i < quantity; i++) {
        printf("Enter the grade of student %d: ", i + 1);
        scanf("%f", &grades[i]);
    }
}

void calcAverage(float grades[], int quantity, float *average, float *highest, float *lowest) {
    float sum = 0;
    *highest = grades[0];
    *lowest = grades[0];

    for (int i = 0; i < quantity; i++) {
        sum += grades[i];

        if (grades[i] > *highest) {
            *highest = grades[i];
        }
        if (grades[i] < *lowest) {
            *lowest = grades[i];
        }
    }

    *average = sum / quantity;
}

int main() {
    float grades[STUDENT_COUNT];
    float average, highest, lowest;

    readGrades(grades, STUDENT_COUNT);
    calcAverage(grades, STUDENT_COUNT, &average, &highest, &lowest);

    printf("\n--- Result ---\n");
    printf("Entered grades: ");
    for (int i = 0; i < STUDENT_COUNT; i++) {
        printf("%.1f ", grades[i]);
    }
    printf("\nClass average: %.2f\n", average);
    printf("Highest grade: %.2f\n", highest);
    printf("Lowest grade: %.2f\n", lowest);

    return 0;
}