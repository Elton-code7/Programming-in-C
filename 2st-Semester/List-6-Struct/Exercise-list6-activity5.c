/*

Product Registration with Inventory Check
Create a struct Produto with the fields name, price, and quantity.
Register 5 products using an array of structs.
After registration, the program must:

Display the name, price, and quantity of all registered products.

Using an if/else structure, check the quantity of each product and display Low 
stock when the quantity is less than 10 units, or Sufficient stock when it is greater 
than or equal to 10 units.

*/
#include <stdio.h>

#define COUNT 5

struct Product {
    char name[50];
    float price;
    int quantity;
};

int main() {
    struct Product products[COUNT];
    int i;

    for (i = 0; i < COUNT; i++) {
        printf("\n--- Product %d ---\n", i + 1);
        printf("Name: ");
        scanf(" %49[^\n]", products[i].name);
        printf("Price: ");
        scanf("%f", &products[i].price);
        printf("Quantity: ");
        scanf("%d", &products[i].quantity);
    }

    printf("\n===== REGISTERED PRODUCTS =====\n");
    for (i = 0; i < COUNT; i++) {
        printf("\nName: %s\n", products[i].name);
        printf("Price: $ %.2f\n", products[i].price);
        printf("Quantity: %d\n", products[i].quantity);
    }

    printf("\n===== STOCK VERIFICATION =====\n");
    for (i = 0; i < COUNT; i++) {
        if (products[i].quantity < 10) {
            printf("%s: Low stock\n", products[i].name);
        } else {
            printf("%s: Sufficient stock\n", products[i].name);
        }
    }

    return 0;
}