/*

Exercise 6 – Simple Calculator
Develop a simple calculator using a menu. Create a function for each mathematical operation: addition, subtraction, multiplication, 
and division. The program must ask the user for two numbers, display the operations menu, and show the corresponding result. If 
division is chosen, handle the possibility of division by zero.

*/
#include <stdio.h>

float add(float a, float b) {
    return a + b;
}

float subtract(float a, float b) {
    return a - b;
}

float multiply(float a, float b) {
    return a * b;
}

int divide(float a, float b, float *result) {
    if (b == 0) {
        return 0; /* invalid division */
    }
    *result = a / b;
    return 1; /* valid division */
}

void displayMenu(void) {
    printf("\n--- Simple Calculator ---\n");
    printf("1 - Addition\n");
    printf("2 - Subtraction\n");
    printf("3 - Multiplication\n");
    printf("4 - Division\n");
    printf("Choose an operation: ");
}

int main() {
    float number1, number2, result;
    int option;

    printf("Number 1: ");
    scanf("%f", &number1);
    printf("Number 2: ");
    scanf("%f", &number2);

    displayMenu();
    scanf("%d", &option);

    switch (option) {
    case 1:
        printf("Result: %.2f\n", add(number1, number2));
        break;
    case 2:
        printf("Result: %.2f\n", subtract(number1, number2));
        break;
    case 3:
        printf("Result: %.2f\n", multiply(number1, number2));
        break;
    case 4:
        if (divide(number1, number2, &result)) {
            printf("Result: %.2f\n", result);
        } else {
            printf("Error: division by zero.\n");
        }
        break;
    default:
        printf("Invalid option.\n");
    }

    return 0;
}