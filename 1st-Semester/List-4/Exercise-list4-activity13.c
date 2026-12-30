/*

Analyzing a word
Create a program that reads a word entered by the user.
The program must use a function to analyze the word and report:

the number of characters;
the number of vowels;
the number of consonants.

The function must receive the string as a parameter and perform the analysis by traversing its characters.
At the end, display the results in the main program.

*/
#include <stdio.h>

int countCharacters(char word[]) {
    int i = 0;

    while (word[i] != '\0') {
        i++;
    }
    return i;
}

int countVowels(char word[]) {
    int i;
    int count = 0;

    for (i = 0; word[i] != '\0'; i++) {
        if (word[i] == 'a' || word[i] == 'A' ||
            word[i] == 'e' || word[i] == 'E' ||
            word[i] == 'i' || word[i] == 'I' ||
            word[i] == 'o' || word[i] == 'O' ||
            word[i] == 'u' || word[i] == 'U') {
            count++;
        }
    }
    return count;
}

int countConsonants(char word[]) {
    int i;
    int count = 0;

    for (i = 0; word[i] != '\0'; i++) {
        if (word[i] != 'a' && word[i] != 'A' &&
            word[i] != 'e' && word[i] != 'E' &&
            word[i] != 'i' && word[i] != 'I' &&
            word[i] != 'o' && word[i] != 'O' &&
            word[i] != 'u' && word[i] != 'U') {
            count++;
        }
    }
    return count;
}

int main() {
    char word[100];

    int characters;
    int vowels;
    int consonants;

    printf("Enter a word: ");
    scanf("%s", word);

    characters = countCharacters(word);
    vowels = countVowels(word);
    consonants = countConsonants(word);

    printf("\nNumber of characters: %d\n", characters);
    printf("Number of vowels: %d\n", vowels);
    printf("Number of consonants: %d\n", consonants);

    return 0;
}