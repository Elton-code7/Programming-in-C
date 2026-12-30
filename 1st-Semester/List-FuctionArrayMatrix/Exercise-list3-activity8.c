/*

Exercise 8 – Temperature Record
Over five days, temperatures were recorded at three different times, forming a 5 × 3 matrix. Create functions to fill the 
matrix, calculate the average of all recorded temperatures, and identify the highest temperature. At the end, display the 
matrix and the results found.

*/
#include <stdio.h>

#define DAYS 5
#define TIMESLOTS 3

void fillMatrix(float matrix[DAYS][TIMESLOTS]) {
    for (int i = 0; i < DAYS; i++) {
        for (int j = 0; j < TIMESLOTS; j++) {
            printf("Enter the temperature of day %d, timeslot %d: ", i + 1, j + 1);
            scanf("%f", &matrix[i][j]);
        }
    }
}

float calcAverage(float matrix[DAYS][TIMESLOTS]) {
    float sum = 0.0f;
    for (int i = 0; i < DAYS; i++) {
        for (int j = 0; j < TIMESLOTS; j++) {
            sum += matrix[i][j];
        }
    }
    return sum / (DAYS * TIMESLOTS);
}

float findMaxTemperature(float matrix[DAYS][TIMESLOTS]) {
    float maxTemp = matrix[0][0];
    for (int i = 0; i < DAYS; i++) {
        for (int j = 0; j < TIMESLOTS; j++) {
            if (matrix[i][j] > maxTemp) {
                maxTemp = matrix[i][j];
            }
        }
    }
    return maxTemp;
}

void displayMatrix(float matrix[DAYS][TIMESLOTS]) {
    printf("\nTemperature matrix:\n");
    for (int i = 0; i < DAYS; i++) {
        for (int j = 0; j < TIMESLOTS; j++) {
            printf("%6.1f ", matrix[i][j]);
        }
        printf("\n");
    }
}

int main(void) {
    float matrix[DAYS][TIMESLOTS];

    fillMatrix(matrix);

    float average = calcAverage(matrix);
    float maxTemperature = findMaxTemperature(matrix);

    displayMatrix(matrix);
    printf("\nOverall average temperature: %.2f\n", average);
    printf("Highest recorded temperature: %.2f\n", maxTemperature);

    return 0;
}