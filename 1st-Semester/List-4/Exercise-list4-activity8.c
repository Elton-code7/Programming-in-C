/*

Reversing and analyzing a word
Read a word and create a function that displays the reversed word.
In addition to reversing the word, the program must check whether the original word and the reversed word are equal.
At the end, report whether or not the word is a palindrome.
Example:
Input: ARARA
Reversed word: ARARA
Result: The word is a palindrome.

*/
#include <stdio.h>
#include <string.h>

void reverse(char word[], char reversed[]) {
    int length;
    int i;

    length = strlen(word);

    for (i = 0; i < length; i++) {
        reversed[i] = word[length - 1 - i];
    }

    reversed[length] = '\0';
}

int main() {
    char word[100];
    char reversed[100];

    printf("Enter a word: ");
    scanf("%s", word);

    reverse(word, reversed);

    printf("Reversed word: %s\n", reversed);

    if (strcmp(word, reversed) == 0) {
        printf("The word is a palindrome.\n");
    } else {
        printf("The word is not a palindrome.\n");
    }

    return 0;
}