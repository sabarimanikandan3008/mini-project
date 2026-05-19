#include <stdio.h>

struct Account
{
    int accno;
    char name[20];
    float bal;
};

int main()
{
    FILE *fp;

    struct Account a[3] = {
        {101, "Arun", 5000},
        {102, "Bala", 7000},
        {103, "Kiran", 3000}
    };

    int i, searchAcc, found = 0;
    float amt;

    fp = fopen("accounts.txt", "w");

    if(fp == NULL)
    {
        printf("File opening failed\n");
        return 1;
    }

    for(i = 0; i < 3; i++)
    {
        fprintf(fp, "%d %s %.2f\n",
        a[i].accno,
        a[i].name,
        a[i].bal);
    }

    fclose(fp);

    printf("Enter Account Number: ");
    scanf("%d", &searchAcc);

    for(i = 0; i < 3; i++)
    {
        if(a[i].accno == searchAcc)
        {
            found = 1;

            printf("Account Found\n");
            printf("Customer Name : %s\n", a[i].name);
            printf("Balance : %.2f\n", a[i].bal);

            printf("Enter withdrawal amount: ");
            scanf("%f", &amt);

            if(amt <= a[i].bal)
            {
                a[i].bal = a[i].bal - amt;

                printf("Withdrawal successful\n");
                printf("Remaining Balance : %.2f\n", a[i].bal);
            }
            else
            {
                printf("Insufficient Balance\n");
            }

            break;
        }
    }

    if(found == 0)
    {
        printf("Invalid Account Number\n");
    }

    return 0;
}