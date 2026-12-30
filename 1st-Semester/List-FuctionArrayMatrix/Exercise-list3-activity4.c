/*

Exercise 4 – Sum of Matrix Rows
Develop a program that reads a 3 × 3 matrix of integer numbers. Create one function to fill the 
matrix and another to calculate the sum of the elements of each row. At the end, display the 
matrix and the corresponding sum of each row.

*/
#include <stdio.h>

#define ROWS 3
#define COLS 3

void fillMatrix(int matrix[ROWS][COLS]) {
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            printf("Enter the value at position [%d][%d]: ", i + 1, j + 1);
            scanf("%d", &matrix[i][j]);
        }
    }
}

void sumRows(int matrix[ROWS][COLS], int sums[ROWS]) {
    for (int i = 0; i < ROWS; i++) {
        int sum = 0;
        for (int j = 0; j < COLS; j++) {
            sum += matrix[i][j];
        }
        sums[i] = sum;
    }
}

void displayMatrix(int matrix[ROWS][COLS]) {
    printf("\nEntered matrix:\n");
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            printf("%4d ", matrix[i][j]);
        }
        printf("\n");
    }
}

int main() {
    int matrix[ROWS][COLS];
    int sums[ROWS];

    fillMatrix(matrix);
    sumRows(matrix, sums);

    displayMatrix(matrix);

    printf("\nSum of each row:\n");
    for (int i = 0; i < ROWS; i++) {
        printf("Row %d: %d\n", i + 1, sums[i]);
    }

    return 0;
}