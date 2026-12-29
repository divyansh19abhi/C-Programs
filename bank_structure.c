#include <stdio.h>

struct BankAccount {
    int account_number;
    char name[50];
    float balance;
};

int main() {
    struct BankAccount b;
    float amount;

    printf("Enter account number: ");
    scanf("%d", &b.account_number);

    printf("Enter name: ");
    scanf("%49s", b.name);

    printf("Enter balance: ");
    scanf("%f", &b.balance);

    printf("Enter deposit amount: ");
    scanf("%f", &amount);

    if (amount > 0)
        b.balance += amount;

    printf("Enter withdrawal amount: ");
    scanf("%f", &amount);

    if (amount > 0 && amount <= b.balance)
        b.balance -= amount;
    else
        printf("Invalid withdrawal\n");

    printf("\nAccount Number: %d", b.account_number);
    printf("\nName: %s", b.name);
    printf("\nFinal Balance: %.2f", b.balance);

    return 0;
}