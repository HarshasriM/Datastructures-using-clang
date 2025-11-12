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
		while(j<=n)
		{	printf("\t%d",(i-1)*n+j);
			j+=1;
		}
		printf("\n");
		i=i+1;
	}
	return 0;
}
//or another method
/*#include<stdio.h>
int main()
{	int m,n;
	printf("Enter the number of rows:");
	scanf("%d",&m);
	printf("Enter the number of coloumns:");
	scanf("%d",&n);
	int i=1,count=1;
	while(i<=m)
	{	int j=1;
		while(j<=n)
		{	printf("\t%d",count);
			count+=1;
			j+=1;
		}
		printf("\n");
		i=i+1;
	}
	return 0;
}*/
