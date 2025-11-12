#include<stdio.h>
/*int main()
{	int n,i,j,k,m,t,l;
	printf("Enter the no.of rows:");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{	for(k=1;k<=n-i;k++)
		{	printf(" ");
		}
		for(j=1;j<=i;j++)
		{	printf("* ");
		}
		printf("\n");
	}
	for(m=1;m<=n-1;m++)
	{	for(k=1;k<=m;k++)
		{	printf(" ");
		}
		for(t=n-1;t>=m;t--)
		{	printf("* ");
		}
		printf("\n");
	}
	return 0;
}*/
/*int main()
{	int n,i,j,k,m,t,l;
	printf("Enter the no.of rows:");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{	for(k=1;k<=n-i;k++)
		{	printf(" ");
		}
		for(j=1;j<=i;j++)
		{	printf("* ");
		}
		printf("\n");
	}
	return 0;
}*/
int main()
{	int n,i,j,k,m,t,l;
	printf("Enter the no.of rows:");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{	for(k=1;k<i;k++)
		{	printf(" ");
		}
		for(j=n;j>=i;j--)
		{	printf("* ");
		}
		printf("\n");
	}
	return 0;
}
