#include<stdio.h>
int main()
{	int n,a=0,b=1,fib=0;
	printf("Enter the number:");
	scanf("%d",&n);
	int i=1;
	while(i<=n)
	{	printf("%d,",a);
		fib=a+b;
		a=b;
		b=fib;
		i++;
	}
	return 0;
}	
