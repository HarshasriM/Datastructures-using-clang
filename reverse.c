#include<stdio.h>
int main()
{	int n,rev=0;
	printf("\nEnter the number:");
	scanf("%d",&n);
	int k=n;
	for( n;n>0;n=n/10)
	{	int d=n%10;
		rev=(rev*10)+d;
	}
	printf("\n The reverse of a given number %d is %d",k,rev);
	return 0;
}
	
