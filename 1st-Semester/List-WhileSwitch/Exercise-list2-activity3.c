/*

Even or odd number
Create a program in C language that reads integer numbers and reports whether each entered number is even or odd.
Additionally, the program must report whether the number is positive, negative, or equal to zero.
The system must keep running until the user enters the value 0. Use while and if/else structures.

*/
#include <stdio.h>

int main() {
    int number;

    printf("Enter integers, zero to finish\n");
    scanf("%d", &number);

    while (number != 0) {
        if (number % 2 == 0) {
            printf("Your number is:\n");
            printf("Even\n");
            if (number < 0) {
                printf("Negative\n");
            } else if (number > 0) {
                printf("Positive\n");
            } else {
            }
        } else if (number % 2 != 0) {
            printf("Your number is: \n");
            printf("Odd\n");
            if (number < 0) {
                printf("Negative\n");
            } else if (number > 0) {
                printf("Positive\n");
            } else {
            }
        }
        printf("New number:\n");
        scanf("%d", &number);

        if (number == 0) {
            printf("Finished\n");
            return 0;
        }
    }
    return 0;
}