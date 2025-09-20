#include<stdio.h>
int main()
{
    int inp;
    printf("Enter A Number:\n");
    scanf("%d",&inp);

    ((inp%3 == 0) && (inp%5 == 0)) ? printf("\nThis number is divisible by both 3 and 5!") : printf("\nThis number is NOT divisible by both 3 and 5!");
}
