#include<stdio.h>
void main()
{	int a,b,p;
	printf("Enter the values of a and b:");
	scanf("%d%d",&a,&b);
	p=1;
	int i=1;
	while(i<=b)
	{	p=p*a;
		i=i+1;
	}
	printf("The value of %d when raised to %d is :%d",a,b,p);
	
}
