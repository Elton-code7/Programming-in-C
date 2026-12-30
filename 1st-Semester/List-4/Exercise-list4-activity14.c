/*

Student registration and search
Create a program that allows registering the names of 5 students.
After registering them, the program must ask the user for a student's name to search for.
Create a function that receives the array of names and the searched name and checks whether the student is registered.
If the student is found, display:

"Student found!"
the student's name;
the number of characters in the name, using strlen().
If not found, display:
"Student not registered."

*/
#include <stdio.h>
#include <string.h>

int searchStudent(char names[5][50], char searched[]) {
    int i;

    for (i = 0; i < 5; i++) {
        if (strcmp(names[i], searched) == 0) {
            return i;
        }
    }
    return -1;
}

int main() {
    char names[5][50];
    char searched[50];

    int i;
    int position;

    printf("STUDENT REGISTRATION\n");

    for (i = 0; i < 5; i++) {
        printf("Enter the name of student %d: ", i + 1);
        scanf(" %[^\n]", names[i]);
    }
    printf("\nEnter the name of the student you want to search: ");
    scanf(" %[^\n]", searched);

    position = searchStudent(names, searched);

    if (position != -1) {
        printf("\nStudent found\n");
        printf("Name: %s\n", names[position]);
        printf("Number of characters: %lu\n",
               strlen(names[position]));
    } else {
        printf("\nStudent not registered.\n");
    }
    return 0;
}