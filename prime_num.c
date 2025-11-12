#include<stdio.h>
#include<math.h>
int main()
{
	int n;
	printf("Enter any number");
	scanf("%d",&n);
	int i=1;
	int count=0;
	while(i<=n)
	{	if(n%i==0)
		{	count=count+1;
		}
		i=i+1;
	}
	if(count==2)
	{	printf("given number is a prime number\n");
	}
	else
	{	printf("given number is not a prime number\n");
	}
	return 0;
}
		
		
			
	
	
