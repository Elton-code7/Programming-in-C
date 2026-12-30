/*

Exercise 7 – Inventory Control
A store has 8 products in stock. Develop a program that reads the available quantity of each product and stores this 
information in an array. Create functions to read the data, calculate the total number of products in stock, and 
identify which product has the largest quantity stored. At the end, display all the information.

*/
#include <stdio.h>

#define PRODUCT_COUNT 8

void readStock(int stock[], int quantity) {
    for (int i = 0; i < quantity; i++) {
        printf("Enter the quantity of product %d: ", i + 1);
        scanf("%d", &stock[i]);
    }
}

int calcTotal(int stock[], int quantity) {
    int total = 0;
    for (int i = 0; i < quantity; i++) {
        total += stock[i];
    }
    return total;
}

int productWithMaxQuantity(int stock[], int quantity) {
    int maxIndex = 0;
    for (int i = 1; i < quantity; i++) {
        if (stock[i] > stock[maxIndex]) {
            maxIndex = i;
        }
    }
    return maxIndex;
}

int main(void) {
    int stock[PRODUCT_COUNT];

    readStock(stock, PRODUCT_COUNT);

    int total = calcTotal(stock, PRODUCT_COUNT);
    int maxIndex = productWithMaxQuantity(stock, PRODUCT_COUNT);

    printf("\n--- Result ---\n");
    printf("Stock quantities: ");
    for (int i = 0; i < PRODUCT_COUNT; i++) {
        printf("%d ", stock[i]);
    }
    printf("\n");
    printf("Total products in stock: %d\n", total);
    printf("Product with the highest quantity: product %d (quantity %d)\n",
           maxIndex + 1, stock[maxIndex]);

    return 0;
}