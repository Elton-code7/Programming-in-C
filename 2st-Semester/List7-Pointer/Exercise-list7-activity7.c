/*

String Manipulation
Develop a program that asks the user for a word.
Use the strlen() function to identify the number of characters entered. 
Display the word and the number of characters.

*/
#include <stdio.h>
#include <string.h>

int main() {

    char word[100];

    printf("Enter a word:\n");
    fgets(word, sizeof(word), stdin);
    word[strcspn(word, "\n")] = '\0';

    int length = strlen(word);

    printf("Entered word: %s \n", word);
    printf("Number of characters: %d", length);

    return 0;
}