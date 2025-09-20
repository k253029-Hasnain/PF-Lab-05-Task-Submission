#include<stdio.h>
int main()
{
    int inp, max_limit = 500;
    printf("Enter Withdrawl Amount:\n");
    scanf("%d",&inp);

    if ( inp <= max_limit && (inp%20) == 0 )
    {
        printf("\nWithdrawal approved!");
    } else
    {
        printf("\nWithdrawal denied!");
    }
}
