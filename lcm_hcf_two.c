#include<stdio.h>
int main()
{	int n1,n2,gcd;
	printf("Enter the first number:");
	scanf("%d",&n1);
	printf("Enter the second number:");
	scanf("%d",&n2);
	for(int i=1;(i<=n1 && i<=n2);i++)
	{	if(n1%i==0 && n2%i==0)
			gcd=i;
	}
	printf("gcd of two numbers is:%d",gcd);
	
	
	int max=(n1 > n2 )? n1 : n2;
	while(1)
	{	if(max%n1==0 && max%n2==0)
		{	printf("The lcm of two numbers is:%d",max);
			break;
		}
		max++;
	}
	return 0;
}

	
