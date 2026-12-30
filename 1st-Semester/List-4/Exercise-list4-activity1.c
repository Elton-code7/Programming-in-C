/*

Largest value in the matrix
Read a 4 × 4 matrix of integer numbers.
Create a function that receives the matrix and finds the largest stored value.
At the end, display the largest value and the position (row and column) where it was found.

*/
#include <stdio.h>

#define ROWS 4
#define COLS 4

int maxRow;
int maxCol;

int findMax(int matrix[ROWS][COLS]) {
    int max = matrix[0][0];
    maxRow = 0;
    maxCol = 0;

    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            if (matrix[i][j] > max) {
                max = matrix[i][j];
                maxRow = i;
                maxCol = j;
            }
        }
    }

    return max;
}

int main() {
    int matrix[ROWS][COLS];

    printf("Enter the %d values of the %dx%d matrix:\n", ROWS * COLS, ROWS, COLS);
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }

    int max = findMax(matrix);

    printf("\nMaximum value: %d\n", max);
    printf("Found at position: row %d, column %d\n", maxRow, maxCol);

    return 0;
}