#include<stdio.h>
//program to know the elgibity of a person to vote
int main()
{
	int x;
	printf("Enter the age :");
	scanf("%d",&x);
	if(x>=18)
		{printf("Elgible to vote");}
	else
		{printf("Not eligible to vote");}
	return 0;
}

