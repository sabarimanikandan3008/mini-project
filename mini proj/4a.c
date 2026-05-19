#include <stdio.h>

struct Account
{
    int accno;
    char name[20];
    float bal;

    long long mobile;
    char acctype[20];
};

int main()
{
    struct Account a;

    printf("Enter Account Number: ");
    scanf("%d", &a.accno);

    printf("Enter Customer Name: ");
    scanf("%s", a.name);

    printf("Enter Balance: ");
    scanf("%f", &a.bal);

    printf("Enter Mobile Number: ");
    scanf("%lld", &a.mobile);

    printf("Enter Account Type: ");
    scanf("%s", a.acctype);

    printf("\n===== ACCOUNT DETAILS =====\n");

    printf("Account Number : %d\n", a.accno);
    printf("Customer Name  : %s\n", a.name);
    printf("Balance        : %.2f\n", a.bal);
    printf("Mobile Number  : %lld\n", a.mobile);
    printf("Account Type   : %s\n", a.acctype);

    return 0;
}