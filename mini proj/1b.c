#include <stdio.h>
int main()
{
    int choice;
    float bal = 0, amt;

    while (1)
    {
        printf(" BANK TRANSACTION MENU\n");
        printf("1. Deposit\n");
        printf("2. Withdraw\n");
        printf("3. Balance Check\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter deposit amount: ");
                scanf("%f", &amt);

                if (amt > 0)
                {
                    bal = bal + amt;

                    printf("Amount deposited successfully\n");
                    printf("Current Balance = %.2f\n", bal);
                }
                else
                {
                    printf("Invalid deposit amount\n");
                }

                break;

            case 2:
                printf("Enter withdrawal amount: ");
                scanf("%f", &amt);

                if (amt <= 0)
                {
                    printf("Invalid withdrawal amount\n");
                }
                else if (amt <= bal)
                {
                    bal = bal - amt;

                    printf("Withdrawal successful\n");
                    printf("Current Balance = %.2f\n", bal);
                }
                else
                {
                    printf("Insufficient Balance\n");
                }

                break;

            case 3:
                printf("Current Balance = %.2f\n", bal);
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