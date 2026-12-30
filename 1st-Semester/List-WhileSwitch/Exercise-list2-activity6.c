/*

Login system
Develop a program that asks for a username and password. 
The system must allow a maximum of three access attempts. 
Reading the username and password must strictly use the do-while structure. 
Also use if/else structures.

*/
#include <stdio.h>

int main() {
    int correctUser = 2026;
    int correctPassword = 1234;
    int user, password;
    int attempts = 0;
    int access = 0;

    do {
        attempts++;
        printf("User (numbers only): ");
        scanf("%d", &user);

        printf("Password (numbers only): ");
        scanf("%d", &password);

        if (user == correctUser && password == correctPassword) {
            access = 1;
        } else {
            if (attempts < 3) {
                printf("\nIncorrect user or password. Try again.\n\n");
            }
        }

    } while (access == 0 && attempts < 3);

    if (access == 1) {
        printf("Welcome, %d\n", user);
    } else {
        printf("ACCESS DENIED, Attempts exhausted.\n");
    }
    return 0;
}