/*

Book Registration
Create a struct Livro with the fields title, author, and year.
Ask the user how many books they want to register, considering a maximum limit of 20 books. 
Perform the registration using an array of structs.
After registration, the program must:

Display the title, author, and year of publication of all registered books.
Display only the titles of books published from the year 2020 onward.

*/
#include <stdio.h>

#define MAX 20

struct Book {
    char title[100];
    char author[50];
    int year;
};

int main() {
    struct Book books[MAX];
    int n, i;

    do {
        printf("How many books do you want to register (1 to %d)? ", MAX);
        scanf("%d", &n);
        if (n < 1 || n > MAX) {
            printf("Invalid quantity!\n");
        }
    } while (n < 1 || n > MAX);

    for (i = 0; i < n; i++) {
        printf("\n--- Book %d ---\n", i + 1);
        printf("Title: ");
        scanf(" %99[^\n]", books[i].title);
        printf("Author: ");
        scanf(" %49[^\n]", books[i].author);
        printf("Publication year: ");
        scanf("%d", &books[i].year);
    }

    printf("\n===== REGISTERED BOOKS =====\n");
    for (i = 0; i < n; i++) {
        printf("\nTitle: %s\n", books[i].title);
        printf("Author: %s\n", books[i].author);
        printf("Year: %d\n", books[i].year);
    }

    printf("\n===== BOOKS PUBLISHED FROM 2020 ONWARDS =====\n");
    int found = 0;
    for (i = 0; i < n; i++) {
        if (books[i].year >= 2020) {
            printf("- %s\n", books[i].title);
            found = 1;
        }
    }
    if (!found) {
        printf("No books published from 2020 onwards.\n");
    }

    return 0;
}