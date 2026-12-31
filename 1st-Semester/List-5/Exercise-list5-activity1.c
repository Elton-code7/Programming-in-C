/*

Create a program in C that receives two numbers and performs addition, subtraction, 
multiplication, or division operations using functions and displays the result on the screen.

*/
#include <stdio.h>

void add(float a, float b);
void subtract(float c, float d);
void multiply(float h, float m);
void divide(float n1, float n2);

int main() {
    int resultM, option, continue_program;
    float num1, num2;

    do {
        printf("Choose an operation to calculate:\n");
        printf("1-Addition\n2-Subtraction\n3-Multiplication\n4-Division\n");
        scanf("%d", &option);

        switch (option) {
            case 1:
                printf("Enter the values:\n ");
                scanf("%f%f", &num1, &num2);
                add(num1, num2);
                break;
            case 2:
                printf("Enter the values:\n ");
                scanf("%f%f", &num1, &num2);
                subtract(num1, num2);
                break;
            case 3:
                printf("Enter the values:\n ");
                scanf("%f%f", &num1, &num2);
                multiply(num1, num2);
                break;
            case 4:
                printf("Enter the values:\n ");
                scanf("%f%f", &num1, &num2);
                if (num2 == 0) {
                    printf("Division by zero is not allowed\n");
                } else {
                    divide(num1, num2);
                }
                break;
            default:
                printf("Invalid option\n");
        }     
        printf("Do you want to continue the program? Type 0 or any other number to exit:\n");
        scanf("%d", &continue_program);
    } while (continue_program == 0);

    return 0;
}

void add(float a, float b) {
    float sum;
    sum = ((float)a + b);
    printf("Result: %.2f\n", sum);
}

void subtract(float c, float d) {
    float difference;
    difference = ((float)c - d);
    printf("Result: %.2f\n", difference);
}

void multiply(float h, float m) {
    float product;
    product = ((float)h * m);
    printf("Result: %.2f\n", product);
}

void divide(float n1, float n2) {
    float quotient;
    quotient = ((float)n1 / n2);
    printf("Result: %.2f\n", quotient);
}