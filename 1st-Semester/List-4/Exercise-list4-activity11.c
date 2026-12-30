/*

Analyzing words
Read 5 words and store them in an array of strings.
Use the strlen() function to determine the length of each word.
At the end, display:

each word and its number of characters;
the word with the largest number of characters;
the word with the smallest number of characters.

*/
#include <stdio.h>
#include <string.h>

int main() {
    char words[5][50];
    int i;
    int length;
    int longest = 0;
    int shortest = 0;

    for (i = 0; i < 5; i++) {
        printf("Enter word %d: ", i + 1);
        scanf("%s", words[i]);
    }

    printf("\nWords:\n");

    for (i = 0; i < 5; i++) {

        length = strlen(words[i]);

        printf("%s - %d characters\n",
               words[i], length);

        if (i == 0 || length > strlen(words[longest])) {
            longest = i;
        }

        if (i == 0 || length < strlen(words[shortest])) {
            shortest = i;
        }
    
    }
    

    printf("\nLongest word: %s\n", words[longest]);
    printf("Quantity: %lu\n", strlen(words[longest]));

    printf("\nShortest word: %s\n", words[shortest]);
    printf("Quantity: %lu\n", strlen(words[shortest]));

    return 0;
}