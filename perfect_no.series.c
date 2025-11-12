#include<stdio.h>
void main()
{	int m,n;
	printf("Enter the value:");
	scanf("%d",&m);
	printf("Enter the value:");
	scanf("%d",&n);
	printf("The perfect number series :");
	while(m<=n)
	{	int j=1,sum=0;
		while(j<m)
		{	if(m%j==0)
				sum=sum+j;
			j=j+1;
		}
		if(sum==m)
			printf("\t%d",m);
		m=m+1;
	}
}
		
		
	
