#include<stdio.h>
#include<stdlib.h>
void addedge(int n,int arr[n][n],int s,int d)
{	arr[s][d]=1;
	arr[d][s]=1;
}
void printgraph(int n,int arr[n][n])
{	for(int i=0;i<n;i++)
	{	for(int j=0;j<n;j++)
		{	printf("%d\t",arr[i][j]);
		}
		printf("\n");
	}
}
void main()
{	int n,ch,s,d;
	printf("Enter the number of vertices in a graph");
	scanf("%d",&n);
	//creating a graph
	int arr[n][n];
	//creating edges in graph
	printf("\nDo you want to create edges:");	
	scanf("%d",&ch);
	for(int i=0;i<n;i++)
	{	for(int j=0;j<n;j++)
		{	arr[i][j]=0;
		}
	}
	while(ch)
	{	printf("\nEnter the vertices b/w which we creating edge:");
		scanf("%d %d",&s,&d);
		addedge(n,arr,s,d);
		printf("\nDo you want to continue:");
		scanf("%d",&ch);
	}
	printgraph(n,arr);
}
		
		
		
		
	
