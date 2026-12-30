/*

Exercise 3 – Array Search
Write a program that reads 12 integer numbers and stores them in an array. Then, ask the user for a number to search for. 
Create a function that receives the array and the target value, and reports whether it was found and in which positions it
appears. If the number does not exist in the array, report this situation.

*/
#include <stdio.h>

#define NUMBER_COUNT 12

void readNumbers(int numbers[], int quantity) {
    for (int i = 0; i < quantity; i++) {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &numbers[i]);
    }
}

void searchNumber(int numbers[], int quantity, int target) {
    int found = 0;

    printf("\n--- Search Result ---\n");
    for (int i = 0; i < quantity; i++) {
        if (numbers[i] == target) {
            printf("Number %d found at position %d\n", target, i + 1);
            found = 1;
        }
    }

    if (!found) {
        printf("Number %d was not found.\n", target);
    }
}

int main() {
    int numbers[NUMBER_COUNT];
    int target;

    readNumbers(numbers, NUMBER_COUNT);

    printf("Number to search: ");
    scanf("%d", &target);

    searchNumber(numbers, NUMBER_COUNT, target);

    return 0;
}