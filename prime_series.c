#include<stdio.h>
int main()
{	int m,n;
	printf("\nEnter the first num:");
	scanf("%d",&m);
	printf("\nEnter the second num:");
	scanf("%d",&n);
	printf("all prime numbers from %d to %d are:\n",m,n);
	while(m<=n)
	{	int i=1;
		int count=0;
		while(i<=m)
		{	if(m%i==0)
			{	count+=1;
			}	
			i+=1;
		}
		if(count==2)
		{	printf("\t%d",m);
		}
		m+=1;
	}
	return 0;
}
