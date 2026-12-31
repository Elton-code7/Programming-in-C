/*

String Manipulation with Function
Develop a program that asks for a word.
Create the function countLetters(), which receives the string and returns the number of characters
using strlen(). In the main function, display the word and the number of characters.

*/
#include <stdio.h>
#include <string.h>

int countLetters(char word[]);

int main() {

    int count;
    char word[200];
    printf("Enter a word\n");
    fgets(word, sizeof(word), stdin);
    word[strcspn(word, "\n")] = '\0';

    count = countLetters(word);

    printf("Entered word:\n %s\n", word);
    printf("Number of characters: %d\n", count);
}

int countLetters(char word[]) {

    int count = 0;
    count = strlen(word);

    return count;
}