/*

Longest and shortest name
A company has 6 employees. Read each employee's name and store them in an array of strings.
Use strlen() to analyze the length of the names.
Create functions to identify:

the employee with the longest name;
the employee with the shortest name;
the number of characters in each one.

At the end, display the name and the number of characters of the longest and shortest names.

*/
#include <stdio.h>
#include <string.h>

int longestName(char names[6][50]) {
    int i;
    int longest = 0;

    for (i = 1; i < 6; i++) {

        if (strlen(names[i]) > strlen(names[longest])) {
            longest = i;
        }
    }
    return longest;
}

int shortestName(char names[6][50]) {
    int i;
    int shortest = 0;

    for (i = 1; i < 6; i++) {
        if (strlen(names[i]) < strlen(names[shortest])) {
            shortest = i;
        }
    }
    return shortest;
}

int main() {
    char names[6][50];
    int i;
    int longest;
    int shortest;

    for (i = 0; i < 6; i++) {
        printf("Enter the name of employee %d: ", i + 1);
        scanf(" %[^\n]", names[i]);
    }

    longest = longestName(names);
    shortest = shortestName(names);

    printf("\nLongest name: %s\n", names[longest]);
    printf("Number of characters: %lu\n",
           strlen(names[longest]));

    printf("\nShortest name: %s\n", names[shortest]);
    printf("Number of characters: %lu\n",
           strlen(names[shortest]));

    return 0;
}