/*

Predecessor and successor
Create a program in C language that reads integer numbers and displays the predecessor and successor 
of each number entered.
The program must keep running until the user enters the value 0 to exit. Use a while loop.

*/
#include <stdio.h>

int main() {
    int number;

    printf("Enter an integer, zero to finish\n");
    scanf("%d", &number);

    while (number > 0) {
        printf("Predecessor: %d\n", number - 1);
        printf("Number: %d\n", number);
        printf("Successor: %d\n", number + 1);

        printf("New number\n");
        scanf("%d", &number);

        if (number == 0) {
            printf("finished\n");
            return 0;
        }
    }
    return 0;
}