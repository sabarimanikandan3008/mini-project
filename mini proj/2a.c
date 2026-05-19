#include <stdio.h>
#include <string.h>

int main()
{
    int accno[5] = {101, 102, 103, 104, 105};
    float bal[5] = {5000, 7000, 3000, 9000, 4500};

    char name[5][20] = {
        "Arun",
        "Bala",
        "Kiran",
        "Deepak",
        "Ravi"
    };

    int i, choice, searchAcc, found = 0;
    char searchName[20];

    printf("===== ACCOUNT SEARCH SYSTEM =====\n");

    printf("1. Search by Account Number\n");
    printf("2. Search by Customer Name\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:

            printf("Enter Account Number: ");
            scanf("%d", &searchAcc);

            for(i = 0; i < 5; i++)
            {
                if(accno[i] == searchAcc)
                {
                    printf("\nAccount Found\n");
                    printf("Account Number : %d\n", accno[i]);
                    printf("Customer Name  : %s\n", name[i]);
                    printf("Balance         : %.2f\n", bal[i]);

                    found = 1;
                    break;
                }
            }

            if(found == 0)
            {
                printf("Account not found\n");
            }

            break;

        case 2:

            printf("Enter Customer Name: ");
            scanf("%s", searchName);

            for(i = 0; i < 5; i++)
            {
                if(strcmp(name[i], searchName) == 0)
                {
                    printf("\nAccount Found\n");
                    printf("Account Number : %d\n", accno[i]);
                    printf("Customer Name  : %s\n", name[i]);
                    printf("Balance         : %.2f\n", bal[i]);

                    found = 1;
                    break;
                }
            }

            if(found == 0)
            {
                printf("Customer not found\n");
            }

            break;

        default:
            printf("Invalid Choice\n");
    }

    return 0;
}