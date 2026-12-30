/*

Exercise 5 – Largest Element of the Matrix
Write a program that reads a 4 × 4 matrix of integer numbers. Create a function that locates the largest 
value stored in the matrix and reports its value, along with the row and column where it is located.

*/
#include <stdio.h>

#define ROWS 4
#define COLS 4

void fillMatrix(int matrix[ROWS][COLS]) {
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            printf("Enter the value at position [%d][%d]: ", i + 1, j + 1);
            scanf("%d", &matrix[i][j]);
        }
    }
}

void findMax(int matrix[ROWS][COLS], int *maxValue, int *maxRow, int *maxCol) {
    *maxValue = matrix[0][0];
    *maxRow = 0;
    *maxCol = 0;

    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            if (matrix[i][j] > *maxValue) {
                *maxValue = matrix[i][j];
                *maxRow = i;
                *maxCol = j;
            }
        }
    }
}

int main() {
    int matrix[ROWS][COLS];
    int maxValue, maxRow, maxCol;

    fillMatrix(matrix);
    findMax(matrix, &maxValue, &maxRow, &maxCol);

    printf("\nMaximum value in the matrix: %d\n", maxValue);
    printf("Located at row %d, column %d\n", maxRow + 1, maxCol + 1);

    return 0;
}