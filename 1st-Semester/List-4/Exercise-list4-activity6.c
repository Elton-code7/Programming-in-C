/*

Counting characters
Read a word or phrase.
Create a function that traverses a string and returns the number of characters entered.
At the end, display the count found.

*/
#include <stdio.h>

int countCharacters(char text[]) {
    int i = 0;

    while (text[i] != '\0' && text[i] != '\n') {
        i++;
    }

    return i;
}

int main() {
    char text[100];
    int quantity;

    printf("Enter a word or phrase: ");
    fgets(text, 100, stdin);

    quantity = countCharacters(text);

    printf("Number of characters: %d\n", quantity - 1);

    return 0;
}