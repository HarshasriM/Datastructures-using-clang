#include<stdio.h>
int main()
{	int m=5;
	while(m>=1)
	{	int l=5;
		while(l>m)
		{	printf(" ");
			l=l-1;
		}
		int n=m;
		while(n>=1)
		{	printf("%d",n);
			n=n-1;
		}
		printf("\n");
		m=m-1;
	}	
	
	int i=1;
	while(i<=5)
	{	
		int k=5;
		while(k>i)
		{	printf(" ");
				k=k-1;
		}
		int j=i;
			
		while(j>=1)
		{	
			printf("%d",j);
			j=j-1;
		}
		printf("\n");
		i=i+1;
		
		
	}
	return 0;
}













