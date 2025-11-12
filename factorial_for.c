#include<stdio.h>
int main()
{	int n,fact=1;
	printf("Enter the value :");
	scanf("%d",&n);
	for(int i=n;i>0;i-=1)
	{	fact=fact*i;
	}
	printf("The factorial of a given number %d is %d",n,fact); 
	return 0;
}
