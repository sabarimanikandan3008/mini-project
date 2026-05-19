#include <stdio.h>
#include <string.h>

int main()
{
    int accno[5] = {101, 105, 103, 102, 104};
    float bal[5] = {5000, 2000, 8000, 3000, 6000};

    char name[5][20] = {
        "Arun",
        "Bala",
        "Kiran",
        "Deepak",
        "Ravi"
    };

    int i, j, tempAcc;
    float tempBal;
    char tempName[20];

    printf("===== ACCOUNT RECORDS BEFORE SORTING =====\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d\t%s\t%.2f\n", accno[i], name[i], bal[i]);
    }

    
    for(i = 0; i < 5 - 1; i++)
    {
        for(j = 0; j < 5 - i - 1; j++)
        {
            if(bal[j] > bal[j + 1])
            {
                
                tempBal = bal[j];
                bal[j] = bal[j + 1];
                bal[j + 1] = tempBal;

                
                tempAcc = accno[j];
                accno[j] = accno[j + 1];
                accno[j + 1] = tempAcc;

                
                strcpy(tempName, name[j]);
                strcpy(name[j], name[j + 1]);
                strcpy(name[j + 1], tempName);
            }
        }
    }

    printf("\n===== ACCOUNT RECORDS AFTER SORTING =====\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d\t%s\t%.2f\n", accno[i], name[i], bal[i]);
    }

    return 0;
}