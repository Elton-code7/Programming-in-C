/*

Write a complete program in C language in which the user enters two texts in the main function, 
and then an interactive menu of choices is displayed that directs execution to functions created 
by you, without using auxiliary text manipulation libraries.

Option 1 must call a void function that checks and reports on the screen whether the two texts 
are identical or different.

Option 2 must call a function that counts the number of characters in each string, adds those two values, 
and returns this total to the main function, where the final result of the sum must be displayed on the screen.

*/
#include <stdio.h>

#define MAX_SIZE 100

void compare_texts(char text1[], char text2[]);
int count_characters(char text[]);

int main() {
    char text1[MAX_SIZE];
    char text2[MAX_SIZE];
    int option;

    printf("Enter the first text: ");
    fgets(text1, MAX_SIZE, stdin);

    printf("Enter the second text: ");
    fgets(text2, MAX_SIZE, stdin);

    do {
        printf("1 - Check if the texts are identical\n");
        printf("2 - Sum the number of characters of both texts\n");
        printf("Choose an option: ");
        scanf("%d", &option);

        switch (option) {
            case 1:
                compare_texts(text1, text2);
                break;

            case 2: {
                int total = count_characters(text1) + count_characters(text2);
                printf("Total sum of characters: %d\n", total);
                break;
            }

            case 0:
                printf("Exiting the program.\n");
                break;

            default:
                printf("Invalid option!\n");
        }

    } while (option != 0);

    return 0;
}

void compare_texts(char text1[], char text2[]) {
    int i = 0;
    int are_equal = 1;

    while (text1[i] != '\0' && text2[i] != '\0') {
        if (text1[i] != text2[i]) {
            are_equal = 0;
            break;
        }
        i++;
    }

    if (text1[i] != text2[i]) {
        are_equal = 0;
    }

    if (are_equal) {
        printf("The texts are IDENTICAL.\n");
    } else {
        printf("The texts are DIFFERENT.\n");
    }
}

int count_characters(char text[]) {
    int count = 0;

    while (text[count] != '\0') {
        count++;
    }

    return count;
}