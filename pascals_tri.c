#include<stdio.h>
int main()
{	int i,j,k,l,n;
	printf("Enter the no.of rows:");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{	for(k=1;k<=n-i;k++)
		{	printf("  ");
		}
		for(j=1;j<=i;j++)
		{	printf("%d ",j);
		}
		for(l=j-2;l>0;l--)
		{	printf("%d ",l);
		}
		printf("\n");
	}
	return 0;
}
