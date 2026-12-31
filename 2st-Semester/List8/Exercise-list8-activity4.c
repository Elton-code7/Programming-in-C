/*

Function with Pointers to Calculate Largest Value
Develop a program that asks for two integer numbers.
Create the function findLargest(), which receives the addresses of the two numbers through pointers 
and returns the largest value. Display the result in the main function.

*/
#include <stdio.h>

int findLargest(int *addr1, int *addr2);

int main() {

    int num1, num2;

    printf("Enter two numbers: \n");
    scanf("%d%d", &num1, &num2);

    int largest = findLargest(&num1, &num2);

    printf("The largest number is: %d", largest);
    return 0;
}

int findLargest(int *addr1, int *addr2) {

    if (*addr1 > *addr2) {
        return *addr1;
    } else {
        return *addr2;
    }
}