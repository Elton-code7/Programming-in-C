/*

    Write a program to read 3 integer values (assume that equal values will not be read) and print them in ascending order.

*/

#include <stdio.h>
int main(){
	
	int v1, v2, v3, aux;

	printf("Enter three numbers:\n");
	scanf("%d%d%d", &v1, &v2, &v3);

	if (v1 > v2){
		aux = v1;
		v1 = v2;
		v2 = aux;

	}if (v1 > v3){
		aux = v1;
		v1 = v3;
		v3 = aux;

	}if (v2 > v3){
		aux = v2;
		v2 = v3;
		v3 = aux;

	}


	printf("IN ASCENDING ORDER: %d,%d,%d\n", v1, v2, v3);
return 0;

}