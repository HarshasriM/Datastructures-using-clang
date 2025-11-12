#include<stdio.h>
void add_matrices(int r,int c,int p[r][c],int q[r][c]);
void main()
{	int r,c,i,j;
	printf("Enter no.of rows:");
	scanf("%d",&r);
	printf("\nEnter the no.of columns:");
	scanf("%d",&c);
	int a[r][c],b[r][c];
	printf("Read the matrices:\n");
	for(i=0;i<r;i++)
	{	for(j=0;j<c;j++)
		{	printf("Enter the element:");
			scanf("%d",&a[i][j]);
		}
	}
	printf("Read the matrices:\n");
	for(i=0;i<r;i++)
	{	for(j=0;j<c;j++)
		{	printf("Enter the element:");
			scanf("%d",&b[i][j]);
		}
	}
	
	add_matrices(r,c,a,b);
}
void add_matrices(int r,int c,int p[r][c],int q[r][c])
{	int s[r][c];
	int i,j;
	for(i=0;i<r;i++)
	{	for(j=0;j<c;j++)
		{	s[i][j]=0;
			s[i][j]=p[i][j]+q[i][j];
		}
	}
	printf("Result of a matrix:\n");
	for(i=0;i<r;i++)
	{	for(j=0;j<c;j++)
		{	printf("%d ",s[i][j]);
		}
		printf("\n");
	}
}

	
	
