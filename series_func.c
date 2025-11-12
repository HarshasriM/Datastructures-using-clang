#include<stdio.h>
int factorial(int);
int power(int,int);
int main()
{	int i,sum=0,n;
	printf("Enter the n value:");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{	sum+=(power(i,i)/factorial(i));
	}
	printf("%d",sum);
}
int factorial(int m)
{	int i,fact=1;
	for(i=1;i<=m;i++)
	{	fact=fact*i;
	}
	return fact;
}
int power(int a,int b)
{	int p=1;
	int i=1;
	while(i<=b)
	{	p=p*a;
		i=i+1;
	}
	return p;
}


