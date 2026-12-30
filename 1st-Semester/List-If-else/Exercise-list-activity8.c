/*

    Add the following messages to the solution of the previous exercise as applicable:

        If the number of sides is less than 3, print NOT A POLYGON.
        If the number of sides is greater than 5, print UNIDENTIFIED POLYGON.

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

	if (nsides < 3){
		printf("NOT A POLYGON\n");
	}else if (nsides == 3) {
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
		printf("UNIDENTIFIED POLYGON\n");
	}

 return 0;
}
