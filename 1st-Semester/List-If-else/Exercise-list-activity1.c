/*

Write a program to read 2 values (assume that equal values will not be entered) and print the largest one.

*/
#include <stdio.h>
int main() {

	int n1, n2;
	printf("Enter two different values\n");
	scanf("%d%d", &n1, &n2);

	if (n1 > n2){
		printf("The largest number is: %d\n", n1);

	}else if (n2 > n1){
		printf("The largest number is: %d\n", n2);

	}else if (n1==n2 || n2==n1){
		printf("Error, values are equal\n");

	}else {

	}


return 0;
}