/*

Sum of rows
A company recorded values in a 4 × 5 matrix, where each row represents a department and each column represents a day of the week.
Create a function that receives the matrix and calculates the total of each row.
At the end, display the total for each department and report which department had the highest value.

*/
#include <stdio.h>

#define SECTORS 4
#define DAYS 5

void calculateTotals(int matrix[SECTORS][DAYS], int totals[SECTORS]) {
    for (int i = 0; i < SECTORS; i++) {
        totals[i] = 0;
        for (int j = 0; j < DAYS; j++) {
            totals[i] += matrix[i][j];
        }
    }
}

int main() {
    int matrix[SECTORS][DAYS];
    int totals[SECTORS];

    printf("Enter the values of the %d (sectors) x %d (days) matrix:\n", SECTORS, DAYS);
    for (int i = 0; i < SECTORS; i++) {
        for (int j = 0; j < DAYS; j++) {
            printf("Sector %d, day %d: ", i + 1, j + 1);
            scanf("%d", &matrix[i][j]);
        }
    }

    calculateTotals(matrix, totals);

    int maxTotal = totals[0];
    int maxSector = 0;

    printf("\nTotal per sector:\n");
    for (int i = 0; i < SECTORS; i++) {
        printf("Sector %d: %d\n", i + 1, totals[i]);
        if (totals[i] > maxTotal) {
            maxTotal = totals[i];
            maxSector = i;
        }
    }

    printf("\nThe sector with the highest total value was sector %d, with a total of %d\n",
           maxSector + 1, maxTotal);

    return 0;
}