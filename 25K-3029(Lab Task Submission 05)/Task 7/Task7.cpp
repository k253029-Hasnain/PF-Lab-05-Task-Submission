#include<stdio.h>
int main()
{
    int inp;
    printf("Rate the movie \"The Lion King\" 1-5:\n");
    scanf("%d",&inp);

    switch(inp){
    	case 5: printf("\nYou rated \"Excellent\"!"); break;
    	case 4: printf("\nYou rated \"Good\"!"); break;
    	case 3: printf("\nYou rated \"Average\"!"); break;
    	case 2: printf("\nYou rated \"Poor\"!"); break;
    	case 1: printf("\nYou rated \"Terrible\"!"); break;
    	default: printf("\nYou rated out of the scale!"); break;
	}
}
