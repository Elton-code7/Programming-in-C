/*
    Write a program to read a person's year of birth and print a message stating whether or
    not they will be able to vote this year (it is not necessary to consider the month they were born).
*/
#include <stdio.h>
int main(){

	int yearborn, age, currentyear = 2026;


	printf("Enter the year you were born:\n");
	scanf("%d", &yearborn);

    age = currentyear - yearborn;

	if (age < 16){
		printf("Cannot vote\n");
	} else if (age >=16 && age <=18){
		printf("Optional vote\n");
	} else {
		printf("Can vote\n");
	}
 return 0;
}
