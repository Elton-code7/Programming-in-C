/*

Market system
Develop a program in C language that simulates a small market system. The program must display a menu with products, allow the 
user to choose items and enter quantities, calculate the total purchase amount, and allow new purchases until the user chooses 
to exit the system. The program must use variables, mathematical operators, data input and output, if/else, switch, while, and 
do-while structures.

*/
#include <stdio.h>

int main() {
    int option;
    int quantity;
    float total = 0;
    char continueShopping;

    do {
        printf("1-Plate $ 28.99\n2-Bowl $ 50.99\n3-Cup $ 14.99\n");
        printf("0-End purchase\n");

        printf("Choose a product: ");
        scanf("%d", &option);

        if (option >= 1 && option <= 4) {
            printf("Enter quantity: ");
            scanf("%d", &quantity);
            while (quantity <= 0) {
                printf("Invalid quantity!\n");
                printf("Enter again: ");
                scanf("%d", &quantity);
            }

            switch (option) {
                case 1:
                    total += quantity * 28.99;
                    printf("Plate Added\n");
                    break;

                case 2:
                    total += quantity * 50.99;
                    printf("Bowl Added\n");
                    break;

                case 3:
                    total += quantity * 14.99;
                    printf("Cup added\n");
                    break;
            }

            printf("Partial total: $ %.2f\n", total);

        } else if (option == 0) {
            printf("\nPurchase closed.\n");
            break;

        } else {
            printf("Invalid option!\n");
        }

        printf("\nDo you want to continue shopping? (y/n): ");
        scanf(" %c", &continueShopping);

    } while (continueShopping == 'y' || continueShopping == 'Y');

    printf("\n=== PURCHASE TOTAL ===\n");
    printf("Final value: $ %.2f\n", total);

    return 0;
}