/*

Simple calculator
Develop a program in C language that displays a menu with addition, subtraction, multiplication, and division operations.
The user must choose an option and enter two numbers to perform the calculation. The program must keep running until the user 
chooses the exit option. The system must not allow division by zero and must notify when an invalid option is entered. 
Use while, switch, and if/else structures.

*/
#include <stdio.h>

int main() {
    int option;
    float num1, num2, sum, subtraction, multiplication, division;

    printf("Choose an option\n");
    printf("1 - Addition\n");
    printf("2 - Subtraction\n");
    printf("3 - Multiplication\n");
    printf("4 - Division\n");
    printf("5 - Exit\n");
    scanf("%d", &option);

    while (option != 5) {
        switch (option) {
            case 1:
                printf("Enter two numbers:\n");
                scanf("%f%f", &num1, &num2);
                sum = num1 + num2;
                printf("Result: %.2f\n", sum);
                break;
            case 2:
                printf("Enter two numbers:\n");
                scanf("%f%f", &num1, &num2);
                subtraction = num1 - num2;
                printf("Result: %.2f\n", subtraction);
                break;
            case 3:
                printf("Enter two numbers:\n");
                scanf("%f%f", &num1, &num2);
                multiplication = num1 * num2;
                printf("Result: %.2f\n", multiplication);
                break;
            case 4:
                printf("Enter two numbers:\n");
                scanf("%f%f", &num1, &num2);
                if (num2 != 0) {
                    division = num1 / num2;
                    printf("Result: %.2f\n", division);
                } else {
                    printf("Invalid division\n");
                }
                break;
            default:
                printf("Invalid option\n");
        }
        printf("New option:\n");
        scanf("%d", &option);
    }
    return 0;
}