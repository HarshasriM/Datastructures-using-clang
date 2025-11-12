#include<stdio.h>
int lcm_func(int,int);
int main()
{	int a,b;
	printf("Enter the value:");
	scanf("%d",&a);
	printf("Enter the value:");
	scanf("%d",&b);
	printf("LCM of given two numbers %d,%d is :%d",a,b,lcm_func(a,b));
}
int lcm_func(int m,int n)
{	static int common=1;
	if(common%m==0 && common%n==0)
		return common;
	common++;
	lcm_func(m,n);
	return common;
}
	
