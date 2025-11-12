#include<stdio.h>
int main()
{
	int v,i,j,n;
	printf("enter the no.of vertices");
	scanf("%d",&v);
	int ad[v][v];
	for(i=0;i<v;i++)
	{
		for( j=0;j<v;j++)
		{
			printf("if there is an edge between %d and %d",i+1,j+1);
			printf("enter 1 else 0");
			scanf("%d",&n);
			if(n==0)
			{
				ad[i][j]=0;
			}
			else
			{
				ad[i][j]=1;
			}
		}
	}
	for( i=0;i<v;i++)
	{
		for( j=0;j<v;j++)
		{
			printf("%d ",ad[i][j]);
		}
		printf("\n");
	}
} 

