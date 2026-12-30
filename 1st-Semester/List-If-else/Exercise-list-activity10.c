/*

Write a program that reads the lengths of the sides of a triangle and prints whether it is Equilateral, Isosceles, or Scalene. Given that:

    Equilateral Triangle: has all 3 sides equal.
    Isosceles Triangle: has 2 equal sides.
    Scalene Triangle: has 3 different sides.

*/

#include <stdio.h>
int main(){

    int a,b,c;
    printf("Sides of a triangle:\n");
    scanf("%d%d%d", &a, &b, &c);

    if(a <= 0 || b <= 0 || c <= 0){
        printf("Error, these sides do not form a triangle!\n");
    }else if(a >= b + c || b >= a + c || c >= a + b){
        printf("Error, the angles must be greater than zero!\n");
    }else{

        if (a==b && b==c){
            printf("Equilateral\n");

        }
        else if (a==b || b==c || c==a){
            printf("Isosceles\n");
        }
        else {
            printf("Scalene\n");
        }
    }     
    
    return 0;

}