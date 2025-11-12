#include<stdio.h>
/*int main()
{	int i,j,k,n;
	printf("Enter the no.of rows:");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{	for(k=1;k<=n-i;k++)
		{	printf(" ");
		}
		for(j=1;j<=i;j++)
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
	for(i=1;i<=n;i++)
	{	for(k=1;k<=n-i;k++)
		{	printf(" ");
		}
		for(j=1;j<=i;j++)
		{	printf("%d",i);
		}
		printf("\n");
	}
	return 0;
}*/
/*int main()
{	int i,j,k,n;
	printf("Enter the no.of rows:");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{	for(k=1;k<=n-i;k++)
		{	printf(" ");
		}
		for(j=1;j<=i;j++)
		{	printf("%d",j);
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
	{	for(k=5;k>=n-i;k--)
		{	printf(" ");
		}
		for(j=5;j>=i;j--)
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
	{	for(k=1;k<=n-i;k++)
		{	printf(" ");
		}
		for(j=i;j>=1;j--)
		{	printf("%d",j);
		}
		printf("\n");
	}
	return 0;
}

