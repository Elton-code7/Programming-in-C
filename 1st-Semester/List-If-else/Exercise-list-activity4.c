/*

    Apples cost R$ 0.30 each if fewer than a dozen are bought, and R$ 0.25 if at 
    least twelve are bought. 
    Write a program that reads the number of apples purchased, calculates, 
    and prints the total cost of the purchase.

*/

#include <stdio.h>
int main(){
	int quantity;
	float valuetot;
	printf("------------------------------------\n");
	printf("Apple (R$ 0,30) each if fewer than a dozen\n");
	printf("Apple (R$0,25) each if at least twelve\n");
	printf("------------------------------------\n");

	printf("Enter the quantity:\n");
	scanf("%d",  &quantity);
	printf("------------------------------------\n");
	
	if (quantity < 12){
		valuetot = 0.30 *quantity;
		printf("Total value of Apples (R$0.30) : %.2f\nQuantity ordered: %d\n", valuetot, quantity);
	}else if (quantity >= 12){
		valuetot = 0.25 *quantity;
		printf("Total value of Apples (R$0.25) : %.2f\nQuantity ordered: %d\n", valuetot, quantity);

	}else {
	}

 return 0 ;
}