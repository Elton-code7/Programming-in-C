/*

Employee Registration
Create a struct Funcionario with the fields name, age, and salary.
Register an employee and calculate their new salary after a 10% raise. At the end, display the 
employee's name, original salary, and new salary.

*/
#include <stdio.h>
#include <string.h>

struct Employee {
    char name[100];
    int age;
    float salary;
} employee;

int main() {

    struct Employee employee;

    printf("Enter the employee name:\n");
    fgets(employee.name, sizeof(employee.name), stdin);
    employee.name[strcspn(employee.name, "\n")] = 0;
    printf("Enter the employee age:\n");
    scanf("%d", &employee.age);
    getchar();
    printf("Enter the employee salary:\n");
    scanf("%f", &employee.salary);

    float newSalary = employee.salary + (employee.salary * 0.10);

    printf("===============================\n");
    printf("Employee name: %s\n", employee.name);
    printf("Current employee salary: %.2f\n", employee.salary);
    printf("New employee salary: %.2f\n", newSalary);

    return 0;
}