/*

Inventory Control System
Create a struct Produto with name, price, and quantity.
Register 5 products in an array of structs. Create calculateTotal(), which receives price and quantity and returns 
the total value in stock. Create addStock(), which receives a pointer to the quantity and a number of units 
to add. Ask for the number of a registered product (1 to 5) and how many units to add. Display the name, updated 
quantity, and total value in stock of all products.

*/
#include <stdio.h>
#include <string.h>

typedef struct {

    char name[200];
    float price;
    int quantity;

} Product;

float calculateTotal(float price, int quantity);
int addStock(int *quantity, int units);

int main() {

    Product product[5];
    int units, productNumber;
    float total;

    for (int i = 0; i < 5; i++) {

        printf("Product:\n");
        fgets(product[i].name, sizeof(product[i].name), stdin);
        product[i].name[strcspn(product[i].name, "\n")] = '\0';

        printf("Enter the price:\n");
        scanf("%f", &product[i].price);

        printf("Enter the quantity: \n");
        scanf("%d", &product[i].quantity);
        getchar();
    }

    printf("Which product will receive stock (1 to 5)");
    scanf("%d", &productNumber);
    if (productNumber < 1 || productNumber > 5) {
        printf("Product does not exist");

        return 1;
    }

    printf("How many units do you want to add\n");
    scanf("%d", &units);

    addStock(&product[productNumber - 1].quantity, units);

    printf("\n\nUpdated\n\n");
    for (int i = 0; i < 5; i++) {

        total = calculateTotal(product[i].price, product[i].quantity);

        printf("Product %d\n", i + 1);
        printf("  Name:               %s\n", product[i].name);
        printf("  Quantity:           %d\n", product[i].quantity);
        printf("  Total value ($):    %.2f\n\n", total);
    }

    return 0;
}

float calculateTotal(float price, int quantity) {

    return price * quantity;
}

int addStock(int *quantity, int units) {

    *quantity += units;
}