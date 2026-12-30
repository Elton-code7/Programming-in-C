/*

    Taking as input a person's height and gender (coded as follows: 1: female 2: male), build a program that calculates 
    and prints their ideal weight, using the following formulas:

        for men: (72.7 * Height) – 58
        for women: (62.1 * Height) – 44.7

*/
#include <stdio.h>
int main(){

	int option; 
	float idealweight, height;
	printf("Enter your height:\n");
	scanf("%f", &height);

	printf("Enter your gender:\n");
	printf("1-Female\n2-Male\n");
	scanf("%d", &option);



	switch (option){

		case 1:
			printf("Female chosen\n");
		 idealweight = (62.1 * height) - 44.7; 
			printf("Ideal weight: %.2f\n", idealweight);
			break;
		case 2: 
			printf("Male chosen\n");
		 idealweight = (72.7 * height) - 58;
			printf("Enter your height:\n");
			scanf("%f", &height);
 
			printf("Ideal weight: %.2f\n", idealweight);		
			break;
		default:
			printf("Invalid option.\n");
		return 0;

	}
 
 return 0;
}