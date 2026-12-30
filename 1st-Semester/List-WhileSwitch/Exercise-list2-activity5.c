/*

Inventory control
Create a program in C language that reads the initial quantity of products in stock and displays a menu with options for stock entry, 
stock exit, stock inquiry, and exiting the system. The program must keep running until the user chooses the exit option. 
The system must not allow negative stock or negative values for product entries or exits. Furthermore, at the end of the program, 
the system must report the total number of entries made, the total number of exits, and the final product stock. Use while, switch, 
and if/else structures.

*/
#include <stdio.h>

int main() {
    int stock, option, quantity;
    int totalEntries = 0, totalExits = 0;

    printf("Enter the initial stock quantity: ");
    scanf("%d", &stock);

    while (stock < 0) {
        printf("Initial quantity cannot be negative\n");
        printf("Enter the initial stock quantity: ");
        scanf("%d", &stock);
    }

    while (1) {
        printf("\n--------------------------\n");
        printf("  1 - Product entry\n");
        printf("  2 - Product exit\n");
        printf("  3 - Stock inquiry\n");
        printf("  4 - Exit system\n");
        printf("----------------------------\n");
        printf("Choose an option: ");
        scanf("%d", &option);

        switch (option) {
            case 1:
                printf("\nEnter the quantity to add: ");
                scanf("%d", &quantity);

                if (quantity <= 0) {
                    printf("Entry quantity must be greater than zero\n");
                } else {
                    stock += quantity;
                    totalEntries += quantity;
                    printf(" %d unit(s) added. Current stock: %d\n", quantity, stock);
                }
                break;

            case 2:
                printf("\nEnter the quantity to remove: ");
                scanf("%d", &quantity);

                if (quantity <= 0) {
                    printf("Exit quantity must be greater than zero.\n");
                } else if (quantity > stock) {
                    printf("Insufficient stock. Current stock: %d unit(s).\n", stock);
                } else {
                    stock -= quantity;
                    totalExits += quantity;
                    printf("%d unit(s) removed\n", quantity, stock);
                }
                break;

            case 3:
                printf("  Current stock  : %d unit(s)\n", stock);
                printf("  Total entries  : %d unit(s)\n", totalEntries);
                printf("  Total exits    : %d unit(s)\n", totalExits);
                break;

            case 4:
                printf("  Total entries made : %d unit(s)\n", totalEntries);
                printf("  Total exits made   : %d unit(s)\n", totalExits);
                printf("  Final stock        : %d unit(s)\n", stock);
                printf("=============================\n");
                printf("  System closed. Goodbye!\n");
                printf("=============================\n");
                return 0;

            default:
                printf("Invalid option\n");
                break;
        }
    }
    return 0;
}