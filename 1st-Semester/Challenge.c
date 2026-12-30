/*

Without using string.h, write algorithms to copy a string, find the last character, size characters, and check if two strings are equal.

*/
#include <stdio.h>

void copyString(char destination[], char original[]) {
    int i = 0;
    while (original[i] != '\0') {
        destination[i] = original[i];
        i++;
    }
    destination[i] = '\0'; 
}
int countCharacters(char str[]) {
    int size = 0;
    while (str[size] != '\0') {
        size++;
    }
    return size;
}
char findLastCharacter(char str[]) {
    int size = countCharacters(str);
    if (size > 0) {
        return str[size - 1];
    }
    return '\0'; 
}
int equalStrings(char str1[], char str2[]) {
    int i = 0;
    while (str1[i] != '\0' && str2[i] != '\0') {
        if (str1[i] != str2[i]) {
            return 0; 
        }
        i++;
    }
    if (str1[i] == '\0' && str2[i] == '\0') {
        return 1;
    }
    return 0;
}
int main () { 
    char original[] = "Hello, World!";
    char destination[20];

    copyString(destination, original);
    printf("String copied: %s\n", destination);

    printf("Quantity of characters: %d\n", countCharacters(original));
    printf("Last character: %c\n", findLastCharacter(original));
    
    char other[] = "Hello, World!";
    
    if (equalStrings(original, other)) {
        printf("The strings are equal.\n");
    } else {
        printf("The strings are not equal.\n");
    }
    return 0;
}