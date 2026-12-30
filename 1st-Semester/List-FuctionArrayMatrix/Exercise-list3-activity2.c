/*

Exercise 2 – Counting Even Numbers
Write a program that reads 15 integer numbers and stores them in an array. Create one function to count how many numbers are 
even and another function to display all elements of the array. At the end, show all the numbers entered, the number 
of even numbers, and the number of odd numbers.

*/
#include <stdio.h>

#define NUMBER_COUNT 15

void readNumbers(int numbers[], int quantity) {
    for (int i = 0; i < quantity; i++) {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &numbers[i]);
    }
}

void displayNumbers(int numbers[], int quantity) {
    printf("Entered numbers: ");
    for (int i = 0; i < quantity; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");
}

int countEven(int numbers[], int quantity) {
    int evenCount = 0;
    for (int i = 0; i < quantity; i++) {
        if (numbers[i] % 2 == 0) {
            evenCount++;
        }
    }
    return evenCount;
}

int main() {
    int numbers[NUMBER_COUNT];

    readNumbers(numbers, NUMBER_COUNT);

    int evenCount = countEven(numbers, NUMBER_COUNT);
    int oddCount = NUMBER_COUNT - evenCount;

    printf("\n--- Result ---\n");
    displayNumbers(numbers, NUMBER_COUNT);
    printf("Quantity of even numbers: %d\n", evenCount);
    printf("Quantity of odd numbers: %d\n", oddCount);

    return 0;
}