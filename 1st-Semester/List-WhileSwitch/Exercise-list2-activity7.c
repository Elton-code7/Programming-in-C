/*

ATM
Create a program that simulates an ATM with options to check balance, deposit, and withdraw amounts. 
The system must prevent withdrawals greater than the available balance and keep running until the user chooses to exit.

*/
#include <stdio.h>

int main() {
    int option;
    float balance = 0, deposit, withdraw;

    printf("\nATM\n");
    printf("1-Check balance\n2-Deposit\n3-Withdraw\n4-Exit\n");
    scanf("%i", &option);

    while (option != 4) {
        switch (option) {
            case 1:
                printf("Your balance is %.2f\n", balance);
                break;
            case 2:
                printf("Deposit\n");
                scanf("%f", &deposit);
                balance += deposit;
                break;
            case 3:
                printf("How much to withdraw\n");
                scanf("%f", &withdraw);
                if (withdraw > balance) {
                    printf("Insufficient funds");
                } else if (withdraw <= balance) {
                    balance -= withdraw;
                } else {
                }
                break;
            default:
                printf("Invalid option");
        }

        printf("New option\n");
        scanf("%d", &option);
    }
    return 0;
}