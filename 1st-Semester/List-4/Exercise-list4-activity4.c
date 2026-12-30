/*

Search in the matrix
Read a 5 × 5 matrix of integer numbers.
Then, ask the user for a number to search for.
Create a function that receives the matrix and the searched number and reports how many times that number appears in the matrix.
In the main program, display the result.

*/
#include <stdio.h>

int searchNumber(int matrix[5][5], int number) {
    int i, j;
    int count = 0;

    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {

            if (matrix[i][j] == number) {
                count++;
            }
        }
    }

    return count;
}

int main() {
    int matrix[5][5];
    int i, j;
    int number;
    int quantity;

    printf("Enter the values of the matrix:\n");

    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }
    for(i = 0; i < 5; i++){
        for(j = 0; j < 5; j++){
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    printf("Enter the number you want to search: ");
    scanf("%d", &number);

    quantity = searchNumber(matrix, number);

    printf("\nThe number %d appears %d times.\n", number, quantity);

    return 0;
}