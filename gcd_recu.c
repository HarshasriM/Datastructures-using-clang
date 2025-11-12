#include<stdio.h>
int gcd_func(int,int);
int main()
{	int a,b;
	printf("Enter the value:");
	scanf("%d",&a);
	printf("Enter the value:");
	scanf("%d",&b);
	if(a>b)
		printf("gcd given two numbers %d,%d is :%d",a,b,gcd_func(a,b));
	else
		printf("gcd given two numbers %d,%d is :%d",a,b,gcd_func(b,a));
}
int gcd_func(int m,int n)
{	int rem;
	rem=(m%n);
	if(rem==0)
		return n;
	gcd_func(n,rem);
}
