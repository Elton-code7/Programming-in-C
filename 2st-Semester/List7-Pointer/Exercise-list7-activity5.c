/*

Person Registration with a Struct
Create a struct called Pessoa, containing the fields name, age, and height.
Develop a program that allows registering a person and displaying all the data entered.

*/
#include <stdio.h>
#include <string.h>

typedef struct {

    char name[100];
    int age;
    float height;

} Person;

int main() {
    Person person;

    printf("Enter your name:\n");
    fgets(person.name, sizeof(person.name), stdin);

    printf("Your age:\n");
    scanf("%d", &person.age);

    printf("Your height:\n");
    scanf("%f", &person.height);

    person.name[strcspn(person.name, "\n")] = 0;

    printf("====================================\nRegistered Person\n");
    printf("Name: %s\nAge: %d\nHeight: %.2f\n", person.name, person.age, person.height);

    return 0;
}