/*

Swapping Values with Pointers
Develop a program that asks the user for two integer numbers.
Using pointers, swap the values stored in the two variables. 
Display the values before and after the swap.

*/
#include <stdio.h>

int main() {

    int num1, num2, temp;
    int *ptr1, *ptr2;

    printf("Enter two numbers:\n");
    scanf("%d%d", &num1, &num2);

    printf("-------------------");

    printf("Original numbers: %d and %d\n", num1, num2);

    ptr1 = &num1;
    ptr2 = &num2;

    temp = *ptr1;
    *ptr1 = *ptr2;
    *ptr2 = temp;

    printf("Swapped numbers: %d and %d\n", num1, num2);

    return 0;
}