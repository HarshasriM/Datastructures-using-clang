#include<stdio.h>
/*int main()
{	int i,j,n;
	printf("Enter the no.of rows:");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{	for(j=5;j>=i;j--)
		{	printf("%d",i);
		}
		printf("\n");
	}
	return 0;
}*/
int main()
{	int i,j,n;
	printf("Enter the no.of rows:");
	scanf("%d",&n);
	for(i=5;i>=1;i--)
	{	for(j=1;j<=i;j++)
		{	printf("%d",j);
		}
		printf("\n");
	}
	return 0;
}
/*int main()
{	int i,j,n,count=1;
	printf("Enter the no.of rows:");
	scanf("%d",&n);
	for(i=5;i>=1;i--)
	{	for(j=1;j<=i;j++)
		{	printf("%d",count);
			count++;
		}
		printf("\n");
	}
	return 0;
}*/
