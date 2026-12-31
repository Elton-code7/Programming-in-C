/*

Implement a program in C that reads the 9 integer elements of a 3x3 matrix, entered by the user. 
After reading them, the program must display the complete matrix in row-and-column format and 
calculate the sum of all its elements, displaying the result at the end.

*/
#include <stdio.h>

int main() {
    int matrix[3][3];
    int i, j;
    int sum = 0;

    printf("Enter the values of the 3x3 matrix:\n");

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("Matrix[%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }

    printf("\nEntered matrix:\n");

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            printf("%d\t", matrix[i][j]);
            sum += matrix[i][j];
        }
        printf("\n");
    }

    printf("\nSum of all elements: %d\n", sum);

    return 0;
}