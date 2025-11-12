#include<stdio.h>
int prime_fact();
int main()
{	int n,i,j,count;
	printf("Enter the number to find prime factorization: ");
	scanf("%d",&n);
	printf("\nPrime factorisation %d is :",n);
	for(i=2;i<=n;i++)
	{	count=0;
		for(j=1;j<=i;j++)
		{	if(i%j==0)
				count++;
		}
		if(count==2)
		{	n=prime_fact(n,i);
		}
	}
	return 0;
}
int prime_fact(int n,int a)
{	if(n%a==0)
	{	if(n==a)
			printf("%d",a);
		else
			printf("%d*",a);
		n=n/a;
		n=prime_fact(n,a);
	}
	return n;
}

	
