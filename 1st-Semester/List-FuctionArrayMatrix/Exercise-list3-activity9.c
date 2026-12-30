/*

Exercise 9 – Frequency of a Number
Write a program that reads 20 integer numbers and stores them in an array. Then, ask the user for any number. Create a 
function that counts how many times that number appears in the array. At the end, report the searched number and the 
number of occurrences found.

*/
#include <stdio.h>

#define NUMBER_COUNT 20

void readNumbers(int numbers[], int quantity) {
    for (int i = 0; i < quantity; i++) {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &numbers[i]);
    }
}

int countOccurrences(int numbers[], int quantity, int target) {
    int counter = 0;
    for (int i = 0; i < quantity; i++) {
        if (numbers[i] == target) {
            counter++;
        }
    }
    return counter;
}

int main(void) {
    int numbers[NUMBER_COUNT];
    int target;

    readNumbers(numbers, NUMBER_COUNT);

    printf("Enter the number you want to search: ");
    scanf("%d", &target);

    int occurrences = countOccurrences(numbers, NUMBER_COUNT, target);

    printf("\n--- Result ---\n");
    printf("The number %d appears %d time(s) in the array.\n", target, occurrences);

    return 0;
}