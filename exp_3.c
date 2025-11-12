//wap to calculate sum of digits in a given number
#include<stdio.h>
int main()
{	int n,sum=0;
	printf("\nEnter the number:");
	scanf("%d",&n);
	while(n>0)
	{	int d=n%10;
		sum+=d;
		n/=10;
	}
	printf("\nSum of the digits of a number is %d",sum);
	return 0;
}	
