/*
Write a program that reads the value of 3 angles of a triangle and prints whether the triangle is Acute,
Right, or Obtuse. Given that:

    Right Triangle: has one right angle (equal to 90°).
    Obtuse Triangle: has one obtuse angle (greater than 90°).
    Acute Triangle: has three acute angles (less than 90°).

*/
#include <stdio.h>
int main(){

	int a, b, c;

	printf("Enter the angles of a triangle\n");
	scanf("%d%d%d", &a,&b,&c);

	if (a <= 0 || b <= 0 || c <= 0 ){
		printf("Error, angles must be greater than zero!\n");	
	}else if ( a + b + c != 180){
		printf("Error, the sum of the angles must be 180!\n");
	}else {

		if( a == 90 || b == 90 || c == 90){
			printf("Right Triangle\n");
		}else if ( a > 90 || b > 90 || c > 90){
			printf("Obtuse Triangle\n");
		}else {
			printf("Acute Triangle\n");
		}
	}
 return 0;
}
