#include<stdio.h>
int main()
{
    int age;
    printf("Enter your age to check your life stage:\n");
    scanf("%d",&age);

    if (age <= 60)
    {
        if (age <= 18)
        {
            if (age <= 13)
            {
                printf("\nYou are a Child!");
            } else
            {
                printf("\nYou are a Teenager!");
            }
        } else
        {
            printf("\nYou are an Adult!");
        }
    } else
    {
        printf("\nYou are a Senior Citizen!");
    }
}