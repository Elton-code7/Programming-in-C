/*

Counting characters in a phrase
Read a phrase using a string.
Use the strlen() function to find the number of characters entered.
At the end, display:

the entered phrase;
the total number of characters;
the number of existing spaces.

*/
#include <stdio.h>
#include <string.h>

int main() {
    char phrase[100];
    int length = 0;
    int spaces = 0;

    printf("Enter a phrase: ");
    fgets(phrase, 100, stdin);

    phrase[strcspn(phrase, "\n")] = '\0';

    for(int i = 0; phrase[i] != '\0'; i++) {
        length++;
        if (phrase[i] == ' ') {
            spaces++;
        }
    }

    printf("\nEntered phrase: %s\n", phrase);
    printf("Total number of characters: %d\n", length);
    printf("Number of spaces: %d\n", spaces);

    return 0;
}