#include<stdio.h>
int main()
{	int n,i;
	printf("Enter the value of n;");
	scanf("%d",&n);
	i=1;
	while(i<=n)
	{	
		if(n%i==0)
		{	int count=0;
			int j=1;
			while(j<=i)
			{	if(i%j==0)
				{	count++;
				}
				j++;
			}
			if(count==2)
				printf("%d,",i);
		}
		
		i++;
	}
	return 0;
}
