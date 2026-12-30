/*Exercise – Simple Purchase System

Create a program in C language that simulates a purchase in a store.

Product menu
    1 – T-shirt (R$ 30.00)
    2 – Pants (R$ 80.00)
    3 – Sneakers (R$ 120.00)

Data input
The user must choose a product and enter the desired quantity.

Program rules
    Use switch-case to identify the chosen product. Use if-else to validate the quantity and apply discounts.

Validation
    Do not allow a quantity less than or equal to zero. If this occurs, display an error message.

Discount rules
    Up to 2 units: no discount.
    From 3 to 5 units: 5% discount.
    Over 5 units: 10% discount.

Expected output:
    Display the chosen product, quantity, and total amount with the discount applied.
    
Notes:
    Handle invalid options with default in the switch. The program must run only once, without loops.
*/
#include <stdio.h>

int main() {

    int option;
    int quantity;

    float Price;
    float total;
    float Discount;
    float FinalValue;
    Price = 0;
    total = 0;
    Discount = 0;
    FinalValue = 0;

    printf("1 - T-Shirt (R$ 30,00)\n");
    printf("2 - Pants (R$ 80,00)\n");
    printf("3 - Sneakers (R$ 120,00)\n");
    printf("Enter the product number: ");
    scanf("%d", &option);

    printf("Enter the quantity: ");
    scanf("%d", &quantity);

    if (quantity <= 0) {
        printf("ERROR: INVALID QUANTITY!\n");
        return 0;
    }

    switch (option) {

        case 1:
            printf("Selected product: T-Shirt\n");
            Price = 30;
            break;
		case 2:
            printf("Selected product: Pants\n");
            Price = 80;
            break;
 		case 3:
            printf("Selected product: Sneakers\n");
            Price = 120;
            break;

        default:
            printf("Invalid Option!\n");
            return 0;
    }

    total = Price * quantity;

    printf("--------------------------------------\n");
    printf("Total without discount: R$ %.2f\n", total);

    if (quantity <= 2) {
		printf("No discount applied.\n");
        Discount = 0;

    } else if (quantity >= 3 && quantity <= 5) {
            printf("5%% discount applied.\n");
            Discount = total * 0.05;
    } else if (quantity > 5) {
            printf("10%% discount applied.\n");
            Discount = total * 0.10;
        }




    FinalValue = total - Discount;

    printf("Final Amount: R$ %.2f\n", FinalValue);

    printf("--------------------------------------\n");
    printf("PURCHASE SUMMARY\n");
    printf("Product: ");

    if (option == 1) {
        printf("T-Shirt\n");
    } else if (option == 2) {
            printf("Pants\n");
     } else if (option == 3) {
                printf("Sneakers\n");
      }


    printf("Quantity: %d\n", quantity);
    printf("Total to pay: R$ %.2f\n", FinalValue);

    return 0;
}