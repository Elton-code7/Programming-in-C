/*

Variable Manipulation with a Pointer
Develop a program in C language that declares an integer variable and a pointer to that variable.
Prompt for an integer number; store the address of the variable in a pointer; display the original 
value; use the pointer to multiply the value by 2; display the new value.

*/
#include <stdio.h>

int main() {

    int *ptr, swap;

    *ptr = &swap;

    printf("Enter a number:\n");
    scanf("%d", &swap);

    *ptr = swap * 2;

    printf("Original number: %d\nNew number: %d\n", swap, *ptr);

    return 0;
}