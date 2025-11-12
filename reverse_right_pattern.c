#include<stdio.h>
/*int main()
{	int i,j,k,n;
	printf("Enter the no.of rows:");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{	for(k=1;k<=i-1;k++)
		{	printf(" ");
		}
		for(j=5;j>=i;j--)
		{	printf("*");
		}
		printf("\n");
	}
	return 0;
}*/
/*int main()
{	int i,j,k,n;
	printf("Enter the no.of rows:");
	scanf("%d",&n);
	for(i=5;i>=1;i--)
	{	for(k=5;k>=i-1;k--)
		{	printf(" ");
		}
		for(j=1;j<=i;j++)
		{	printf("%d",j);
		}
		printf("\n");
	}
	return 0;
}*/
int main()
{	int i,j,k,n;
	printf("Enter the no.of rows:");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{	for(k=1;k<=i-1;k++)
		{	printf(" ");
		}
		for(j=5;j>=i;j--)
		{	printf("%d",j-i+1);
		}
		printf("\n");
	}
	return 0;
}
