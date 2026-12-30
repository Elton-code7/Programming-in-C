/*
    Write a program that checks the validity of a password provided by the user.
    The valid password is the number 1234. The following messages should be printed:
        ACCESS GRANTED if the password is valid.
        ACCESS DENIED if the password is invalid.
*/

#include <stdio.h>
int main() {

	int password;
	printf("Enter your password:\n");
	scanf("%d", &password);

	if (password == 1234){
		printf("ACCESS GRANTED\n");

	}else {
		printf("ACCESS DENIED\n");

	}
 return 0;
}