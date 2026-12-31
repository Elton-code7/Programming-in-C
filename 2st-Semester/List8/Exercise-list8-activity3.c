/*

Product Registration with Struct and Conditional
Create a struct Product with name, price, and quantity.
Register 4 products in an array of structs. Use if/else to display "Low stock" when the 
quantity is less than 10 and "Sufficient stock" otherwise.

*/
#include <stdio.h>
#include <string.h>

typedef struct {

    char name[200];
    float price;
    int quantity;

} Product;

int main() {

    Product product[4];

    for (int i = 0; i < 4; i++) {

        printf("Enter the product:\n");
        fgets(product[i].name, sizeof(product[i].name), stdin);
        product[i].name[strcspn(product[i].name, "\n")] = '\0';

        printf("Enter the price: \n");
        scanf("%f", &product[i].price);

        printf("Enter the quantity: \n");
        scanf("%d", &product[i].quantity);

        getchar();
    }

    for (int i = 0; i < 4; i++) {

        printf("Product: %s\n", product[i].name);
        printf("Price: %.2f\n", product[i].price);

        if (product[i].quantity > 10) {
            printf("Quantity: %d -> Sufficient stock\n", product[i].quantity);
        } else {
            printf("Quantity: %d -> Low stock\n", product[i].quantity);
        }
    }
    return 0;
}