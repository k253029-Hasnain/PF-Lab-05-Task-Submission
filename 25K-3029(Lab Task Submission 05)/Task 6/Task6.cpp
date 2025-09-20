#include<stdio.h>
int main()
{
    int inp1,inp2;
    printf("Enter two Numbers to check the largest:\n");
    scanf("%d %d",&inp1,&inp2);

    (inp1 > inp2) ? printf("\n%d is greater than %d!", inp1,inp2) : printf("\n%d is less than %d!", inp1,inp2);
}
