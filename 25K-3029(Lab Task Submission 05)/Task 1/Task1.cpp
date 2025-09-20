#include<stdio.h>
int main()
{
    char inp;
    printf("Enter R for red, Y for yellow and G for green to check for traffic signal light meaning:\n");
    scanf("%c",&inp);

    if (inp == 'R' || inp == 'r'){
        printf("\nStop");
    } else if (inp == 'Y' || inp == 'y')
    {
        printf("\nCaution");
    } else if (inp == 'G' || inp == 'g')
    {
        printf("\nGo");
    } else
    {
        printf("\nInvalid Input!");
    }
}