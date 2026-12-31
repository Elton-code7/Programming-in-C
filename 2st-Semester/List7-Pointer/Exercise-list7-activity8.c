/*

Function to Check Even or Odd Number
Develop a program that uses a function called verificarNumero().
The function must receive an integer number and check whether it is even or odd, displaying 
the corresponding message. In the main() function, prompt for the number and call the function.

*/
#include <stdio.h>

int checkNumber(int number);

int main() {

    int number, number2;

    printf("Enter a number:\n");
    scanf("%d", &number);

    checkNumber(number);

    return 0;
}

int checkNumber(int number) {

    if (number % 2 == 0) {
        printf("Even number\n");
    } else {
        printf("Odd number\n");
    }
}