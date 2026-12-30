/*
Write a program to read the number of sides of a regular polygon and the length of the side (in cm). Calculate and print the following:

    If the number of sides is equal to 3, print TRIANGLE and the value of the area.
    If the number of sides is equal to 4, print SQUARE and the value of its area.
    If the number of sides is equal to 5, print PENTAGON.

*/
#include <stdio.h>
#include <math.h>
int main(){

	int nsides;
	float side, area;

	printf("Enter the number of sides:\n");
	scanf("%d", &nsides);
	printf("Enter the value of the sides (cm):\n");
	scanf("%f", &side);

	if (nsides == 3) {
		area = (sqrt(3)/4) * side * side;
		printf("TRIANGLE\n");
		printf("Area: %.2fcm²\n", area);
	}else if (nsides == 4){
		area = side * side;
		printf("SQUARE\n");
		printf("Area: %.2fcm²\n", area);
	}else if (nsides == 5){
		printf("PENTAGON\n");
	}else {
		printf("NOT A POLYGON\n");
	}

 return 0;
}