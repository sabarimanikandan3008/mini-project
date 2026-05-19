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

    struct Account a[3];

    int i;

    a[0].accno = 101;
    sprintf(a[0].name, "Arun");
    a[0].bal = 5000;

    a[1].accno = 102;
    sprintf(a[1].name, "Bala");
    a[1].bal = 7000;

    a[2].accno = 103;
    sprintf(a[2].name, "Kiran");
    a[2].bal = 4500;

    fp = fopen("accounts.txt", "w");

    if(fp == NULL)
    {
        printf("File cannot be opened\n");
        return 1;
    }

    fprintf(fp, "ACCOUNT RECORDS\n\n");

    for(i = 0; i < 3; i++)
    {
        fprintf(fp,
        "Account Number : %d\nCustomer Name : %s\nBalance : %.2f\n\n",
        a[i].accno,
        a[i].name,
        a[i].bal);
    }

    fclose(fp);

    printf("accounts.txt file generated successfully\n");

    fp = fopen("accounts.txt", "r");

    if(fp == NULL)
    {
        printf("File cannot be opened\n");
        return 1;
    }

    printf("\n===== FILE CONTENTS =====\n\n");

    char ch;

    while((ch = fgetc(fp)) != EOF)
    {
        printf("%c", ch);
    }

    fclose(fp);

    return 0;
}