/*

Vehicle Registration
Create a struct Veiculo with the fields model, year, and value.
Prompt for the data of a vehicle and display all registered information in an organized manner.

*/
#include <stdio.h>
#include <string.h>

struct Vehicle {
    char model[100];
    int year;
    float price;
} vehicles;

int main() {
    struct Vehicle vehicles;

    printf("Enter the vehicle model:\n");
    fgets(vehicles.model, sizeof(vehicles.model), stdin);
    vehicles.model[strcspn(vehicles.model, "\n")] = 0;
    printf("Enter the vehicle year:\n");
    scanf("%d", &vehicles.year);
    getchar();
    printf("Enter the vehicle price:\n");
    scanf("%f", &vehicles.price);

    printf("===============================\n");
    printf("Vehicle model: %s\n", vehicles.model);
    printf("Vehicle year: %d\n", vehicles.year);
    printf("Vehicle price: %.2f\n", vehicles.price);

    return 0;
}