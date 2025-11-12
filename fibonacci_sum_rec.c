#include<stdio.h>
int main()
{	int n,sum=0,i,k;
	printf("Enter the number upto :");
	scanf("%d",&n);
	k=fib(n);
	printf("%d",k);//returns the nth term of series
	/*for(i=1;i<=n;i++)
	{	sum+=fib(i);//sum of fibonacci series
	}
	printf("%d",sum);*/
}
int fib( int n)
{	if(n==1)
		return 0;
	else if(n<=2)
		return 1;
	else
		return (fib(n-1)+fib(n-2));
}

	
