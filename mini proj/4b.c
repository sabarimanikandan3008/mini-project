#include <stdio.h>
#include <string.h>

int main()
{
    int i;
    char trans[5][50] = {
        "Deposit Rs.5000",
        "Withdraw Rs.1000",
        "Deposit Rs.2000",
        "Withdraw Rs.500",
        "Balance Check"
    };

    printf("===== MINI STATEMENT =====\n\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d. %s\n", i + 1, trans[i]);
    }

    return 0;
}