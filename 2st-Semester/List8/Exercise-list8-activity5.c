/*

Employee Registration with Struct and Function
Create a struct Employee with name, age, and salary.
Register 3 employees in an array of structs. Create calculateAverageSalary(), which receives the array 
and returns the average of the salaries. Display the name and salary of each employee and the average salary.

*/
#include <stdio.h>
#include <string.h>

typedef struct {
    char name[200];
    int age;
    float salary;

} Employee;

float calculateAverageSalary(Employee employees[]);

int main() {

    Employee employees[3];

    printf("----------Register your employees------------\n");

    for (int i = 0; i < 3; i++) {

        printf("Name %d: \n", i + 1);
        fgets(employees[i].name, sizeof(employees[i].name), stdin);
        employees[i].name[strcspn(employees[i].name, "\n")] = '\0';

        printf("Age: \n");
        scanf("%d", &employees[i].age);

        printf("Salary:\n");
        scanf("%f", &employees[i].salary);

        getchar();
    }

    float average = calculateAverageSalary(employees);

    printf("Registered employees:\n");

    for (int i = 0; i < 3; i++) {

        printf("Employee name %d:\n %s\n", i + 1, employees[i].name);
        printf("Salary: %.2f\n", employees[i].salary);
    }

    printf("Average salary: %.2f\n", average);

    return 0;
}

float calculateAverageSalary(Employee employees[]) {

    float sum = 0;

    for (int i = 0; i < 3; i++) {

        sum += employees[i].salary;
    }

    return sum / 3.0;
}