#include<stdio.h>
int exp_func(int,int);
int main()
{	int b,n;
	printf("Enter the base of an exponent:");
	scanf("%d",&b);
	printf("\nEnter the power of an exponent:");
	scanf("%d",&n);
	printf("The value when %d is raised to %d is:%d",b,n,exp_func(b,n));
	return 0;
}
int exp_func(int a,int p)
{	int result;
	if(p==0)
		return 1;
	result =a*(exp_func(a,p-1));
	return result;
}

