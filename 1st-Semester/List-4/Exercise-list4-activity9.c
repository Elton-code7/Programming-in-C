/*

Comparing two words
Read two words.
Create a function that compares the two strings character by character, without using strcmp().
The program must report:

"The words are equal", if they are equal;
"The words are different", if they are different.

*/
#include <stdio.h>

#define MAX_LEN 100

// Function that compares two strings character by character, without using strcmp()
int compareWords(char w1[], char w2[]) {
    int i = 0;

    while (w1[i] != '\0' && w2[i] != '\0') {
        if (w1[i] != w2[i]) {
            return 0; // different
        }
        i++;
    }

    return 1; // equal
}

int main() {
    char word1[MAX_LEN], word2[MAX_LEN];

    printf("Enter the first word: ");
    scanf("%s", word1);

    printf("Enter the second word: ");
    scanf("%s", word2);

    if (compareWords(word1, word2)) {
        printf("\nThe words are equal\n");
    } else {
        printf("\nThe words are different\n");
    }

    return 0;
}