/*

Create a program in C that asks the user to type their name. The user must enter a name and the program 
must calculate its number of characters, and then the program must copy the contents of the original 
string to a second string using the string.h library and display it on the screen.

*/
#include <stdio.h>
#include <string.h>

int main() {
    char name[100];
    char copy[100];

    printf("Enter your name: ");
    fgets(name, 100, stdin);

    name[strcspn(name, "\n")] = '\0';

    printf("\nEntered name: %s\n", name);
    printf("Number of characters: %lu\n", strlen(name));

    strcpy(copy, name);

    printf("Copy of the name: %s\n", copy);

    return 0;
}