/*

Product Registration with a Struct
Create a struct called Produto, containing the fields name, price, and quantity.
Register 3 products using an array of structs. At the end, display the name and price of all products.

*/
#include <stdio.h>
#include <string.h>

typedef struct {

    char name[200];
    float price;
    int quantity;

} Product;

int main() {

    Product products[3];

    for (int i = 0; i < 3; i++) {

        printf("Enter the name of product %d\n", i + 1);
        fgets(products[i].name, sizeof(products[i].name), stdin);
        products[i].name[strcspn(products[i].name, "\n")] = '\0';

        printf("Price:\n ");
        scanf("%f", &products[i].price);

        printf("Quantity:\n");
        scanf("%d", &products[i].quantity);

        getchar();
    }

    printf("Products:\n");

    for (int i = 0; i < 3; i++) {

        printf("Name: %s\n", products[i].name);
        printf("Price: %.2f\n", products[i].price);
    }

    return 0;
}