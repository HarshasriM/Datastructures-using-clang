#include<stdio.h>
int factorial(int n);
void main()
{	int f;
	int n;
	printf("Enter the number to find factorial\n");
	scanf("%d",&n);
	f=factorial(n);
	printf("%d is the factorial of %d ",f,n);
}
int factorial(int n)
{	int fact;
	if(n<=1)
		return 1;
	fact=n*factorial(n-1);
	return fact;
}
