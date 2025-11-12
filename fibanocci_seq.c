#include<stdio.h>
int main()
{	int n,a=0,b=1,fib=0;
	printf("Enter the number:");
	scanf("%d",&n);
	while(a<=n)
	{	printf("%d,",a);
		fib=a+b;
		a=b;
		b=fib;
	}
	return 0;
}	
