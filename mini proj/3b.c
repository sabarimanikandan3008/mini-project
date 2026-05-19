#include <stdio.h>

struct Account
{
    int accno;
    char name[20];
    float bal;
};

void deposit(struct Account *a);
void withdraw(struct Account *a);
void display(struct Account *a);

int main()
{
    struct Account a;

    a.accno = 101;
    a.bal = 5000;

    printf("Enter customer name: ");
    scanf("%s", a.name);

    deposit(&a);
    withdraw(&a);
    display(&a);

    return 0;
}

void deposit(struct Account *a)
{
    float amt;

    printf("Enter deposit amount: ");
    scanf("%f", &amt);

    if(amt > 0)
    {
        a->bal = a->bal + amt;

        printf("Amount deposited successfully\n");
    }
    else
    {
        printf("Invalid deposit amount\n");
    }
}

void withdraw(struct Account *a)
{
    float amt;

    printf("Enter withdrawal amount: ");
    scanf("%f", &amt);

    if(amt <= a->bal)
    {
        a->bal = a->bal - amt;

        printf("Withdrawal successful\n");
    }
    else
    {
        printf("Insufficient Balance\n");
    }
}

void display(struct Account *a)
{
    printf("\n===== ACCOUNT DETAILS =====\n");

    printf("Account Number : %d\n", a->accno);
    printf("Customer Name  : %s\n", a->name);
    printf("Balance        : %.2f\n", a->bal);
}