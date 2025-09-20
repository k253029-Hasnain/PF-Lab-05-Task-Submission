#include<stdio.h>
int main()
{
    int year;
    printf("Enter year to check if its a leap year:\n");
    scanf("%d",&year);

    if ( (year%4) == 0 )
    {
        printf("\nIts A Leap Year!");
    } else
    {
        printf("\nIts NOT a Leap Year!");
    }
}
