/*

Matrix diagonals
Read a 5 × 5 square matrix of integer numbers.
Create one function to calculate the sum of the main diagonal and another function to calculate the sum of the secondary diagonal.
At the end, display both sums and report which diagonal has the larger sum.

*/
#include <stdio.h>

#define N 5

int sumMainDiagonal(int matrix[N][N]) {
    int sum = 0;
    for (int i = 0; i < N; i++) {
        sum += matrix[i][i];
    }
    return sum;
}

int sumSecondaryDiagonal(int matrix[N][N]) {
    int sum = 0;
    for (int i = 0; i < N; i++) {
        sum += matrix[i][N - 1 - i];
    }
    return sum;
}

int main() {
    int matrix[N][N];

    printf("Enter the values of the %dx%d matrix:\n", N, N);
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }
    for(int i = 0; i < N; i++){
        for(int j = 0; j < N; j++){
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    int mainSum = sumMainDiagonal(matrix);
    int secondarySum = sumSecondaryDiagonal(matrix);

    printf("\nSum of the main diagonal: %d\n", mainSum);
    printf("Sum of the secondary diagonal: %d\n", secondarySum);

    if (mainSum > secondarySum) {
        printf("The main diagonal has the highest sum.\n");
    } else if (secondarySum > mainSum) {
        printf("The secondary diagonal has the highest sum.\n");
    } else {
        printf("Both diagonals have the same sum.\n");
    }

    return 0;
}