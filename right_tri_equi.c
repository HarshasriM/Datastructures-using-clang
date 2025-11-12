#include<stdio.h>
int main()
{	int m,n;
	printf("Enter the number of rows:");
	scanf("%d",&m);
	printf("Enter the number of coloumns:");
	scanf("%d",&n);
	int i=1;
	while(i<=m)
	{	int j=1;
		while(j<=i)
		{	printf("*");
			j=j+1;
		}
		i=i+1;
		printf("\n");
	}
	int k=2;
	while(k<=m)
	{	int l=m;
		while(l>=k)
		{	printf("*");
			l=l-1;
		}
		k=k+1;
		printf("\n");
	}
	return 0;
}
	
