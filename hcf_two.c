#include<stdio.h>
int main()
{	int a,b;
	int r,div,dividend;
	printf("Enter the first number:");
	scanf("%d",&a);
	printf("Enter the second number:");
	scanf("%d",&b);
	if(a>b)
	{	
		div=b;
		dividend=a;
		r=dividend%div;
		while(r>0)
		{	dividend=div;
			div=r;
			r=dividend%div;
		}
	}
	else
	{	div=a;
		dividend=b;
		r=dividend%div;
		while(r>0)
		{	dividend=div;
			div=r;
			r=dividend%div;
		}
	}
	printf("Hcf of given two numbers %d,%d:%d",a,b,div);
	return 0;
}
			
