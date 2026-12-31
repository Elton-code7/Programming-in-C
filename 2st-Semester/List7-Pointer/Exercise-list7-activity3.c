/*

Function to Calculate the Average
Develop a program that uses a function called calcularMedia().
The function must receive two grades of type float, calculate 
the arithmetic mean, and return the result. In the main() function, 
prompt for the two grades, call the function, and display the average.

*/
#include <stdio.h>

float calculateAverage(float num1, float num2);

int main() {

    float grade1, grade2, result;

    printf("Enter two grades: \n");
    scanf("%f%f", &grade1, &grade2);
    result = calculateAverage(grade1, grade2);

    printf("Average of the grades: %.2f", result);

    return 0;
}

float calculateAverage(float num1, float num2) {

    float average;

    average = (num1 + num2) / 2.0;

    return average;
}