/*

Bank Account Registration with Struct, Function, and Pointer
Create a struct Conta with number, holder, and balance.
Register a bank account. Create the function deposit(), which receives a pointer to the struct Account 
and the deposit amount, updating the balance. Display the account holder and the updated balance.

*/
#include <stdio.h>

typedef struct {

    int number;
    char holder[200];
    float balance;

} Account;

float deposit(Account *accountPtr, float amount);

int main() {

    Account account;

    float depositAmount;

    printf("Holder's name:\n");
    scanf("%[^\n]", &account.holder);

    printf("Account number:\n");
    scanf("%d", &account.number);

    printf("Initial balance:\n");
    scanf("%f", &account.balance);

    printf("Deposit amount\n");
    scanf("%f", &depositAmount);

    deposit(&account, depositAmount);

    printf("Holder:  %s\n", account.holder);
    printf("Current balance: %.2f\n", account.balance);

    return 0;
}

float deposit(Account *accountPtr, float amount) {

    accountPtr->balance += amount;
}