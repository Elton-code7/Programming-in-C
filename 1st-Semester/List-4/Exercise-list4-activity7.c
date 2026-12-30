/*

Counting vowels
Read a phrase and create a function that traverses the string and counts how many vowels exist.
The program must consider uppercase and lowercase letters.
At the end, display the number of vowels found.
Example:
Input: Programacao
Output: Number of vowels: 5

*/
#include <stdio.h>
#include <string.h>

int countVowels(char text[]) {
    int i;
    int count = 0;

    for (i = 0; text[i] != '\0'; i++) {

        if (text[i] == 'a' || text[i] == 'A' ||
            text[i] == 'e' || text[i] == 'E' ||
            text[i] == 'i' || text[i] == 'I' ||
            text[i] == 'o' || text[i] == 'O' ||
            text[i] == 'u' || text[i] == 'U') {

            count++;
        }
    }

    return count;
}

int main() {
    char phrase[100];

    printf("Enter a phrase: ");
    fgets(phrase, 100, stdin);

    phrase[strcspn(phrase, "\n")] = '\0';

    printf("Number of vowels: %d\n",
           countVowels(phrase));

    return 0;
}