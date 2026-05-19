#include <stdio.h>

void deposit(float *bal);
void withdraw(float *bal);
void display(float bal);

int main()
{
    int choice;
    float bal = 0;

    while(1)
    {
        printf("\n===== BANK TRANSACTION MENU =====\n");
        printf("1. Deposit\n");
        printf("2. Withdraw\n");
        printf("3. Balance Check\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                deposit(&bal);
                break;

            case 2:
                withdraw(&bal);
                break;

            case 3:
                display(bal);
                break;

            case 4:
                printf("Thank you\n");
                return 0;

            default:
                printf("Invalid Choice\n");
        }
    }

    return 0;
}

void deposit(float *bal)
{
    float amt;

    printf("Enter deposit amount: ");
    scanf("%f", &amt);

    if(amt > 0)
    {
        *bal = *bal + amt;

        printf("Amount deposited successfully\n");
    }
    else
    {
        printf("Invalid deposit amount\n");
    }
}

void withdraw(float *bal)
{
    float amt;

    printf("Enter withdrawal amount: ");
    scanf("%f", &amt);

    if(amt <= 0)
    {
        printf("Invalid withdrawal amount\n");
    }
    else if(amt <= *bal)
    {
        *bal = *bal - amt;

        printf("Withdrawal successful\n");
    }
    else
    {
        printf("Insufficient Balance\n");
    }
}

void display(float bal)
{
    printf("Current Balance = %.2f\n", bal);
}