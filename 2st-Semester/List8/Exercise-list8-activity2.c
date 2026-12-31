/*

Salary Modification with Pointer and Function
Develop a program that asks for an employee's salary.
Create the function increaseSalary(), which receives the address of the salary variable and applies 
a 10% raise. Display the original salary and the new salary.

*/
#include <stdio.h>

float increaseSalary(float *salary);

int main() {

    float salary;

    printf("Enter your salary: \n");
    scanf("%f", &salary);

    increaseSalary(&salary);

    return 0;
}

float increaseSalary(float *salary) {

    float newSalary = *salary + (*salary * 0.10);

    printf("Old salary: %.2f\nNew salary: %.2f", *salary, newSalary);
}