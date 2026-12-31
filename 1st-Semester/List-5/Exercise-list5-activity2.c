/*

Create a program in C that asks the user to type a word, 
then displays each character of the word on a different line.

*/
#include <stdio.h>

int main() {
    char word[40];
    int i = 0;
    
    printf("Enter a word: ");
    fgets(word, 40, stdin);
    
    for (i = 0; word[i] != '\0' && word[i] != '\n'; i++) {
        printf("%c \n", word[i]);
    }

    return 0;
}