#include<stdio.h>
int main()
{	int n,num=0;
	int k=n;
	printf("\nEnter the number:");
	scanf("%d",&n);
	while(n>0)
	{	int d=n%10;
		num=(num*10)+d;
		n=n/10;
	}
	printf("The reverse of a given number %d is : %d",k,num);
	return 0;
}
		
	
		
		
