/*

Function with a Pointer
Develop a program that uses a function called aumentarValor().
The function must receive a pointer to an integer variable and 
increase its value by 10 units. In the main function, prompt for a number, 
call the function, and display the updated value.

*/
#include <stdio.h>

void increaseValue(int *value);

int main() {

    int increasedVal = 0;

    printf("Enter a number:");
    scanf("%d", &increasedVal);

    increaseValue(&increasedVal);

    printf("Updated value: %d", increasedVal);
    return 0;
}

void increaseValue(int *value) {

    *value += 10;
}