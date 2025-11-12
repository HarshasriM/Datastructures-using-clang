#include<stdio.h>
int* multiply(int r,int c,int t,int p[r][c],int q[c][t],int mu[r][t] );
int main()
{	int m,n,p,i,j,k;
	printf("Enter the no.of rows in 'a' matrix : ");
	scanf("%d",&m);
	printf("Enter the no.of colounms and rows in 'a' and 'b' matrices respectively: ");
	scanf("%d",&n);
	printf("Enter the no.of coloumns in 'b' matrix: ");
	scanf("%d",&p);
	int a[m][n],b[n][p],mul[m][p];
	//reading of matrix 'a'
	printf("\nReading of 'a' matrix:\n");
	for(i=0;i<m;i++)
	{	for(j=0;j<n;j++)
		{	printf("Enter the element:");
			scanf("%d",&a[i][j]);
		}
	}
	// reading matrix b;
	printf("\nReading of a 'b' matrix:\n");
	for(i=0;i<n;i++)
	{	for(j=0;j<p;j++)
		{	printf("Enter the element:");
			scanf("%d",&b[i][j]);
		}
	}
	//printing matrix a;
	printf("\nMatrix 'a':\n");
	for(i=0;i<m;i++)
	{	for(j=0;j<n;j++)
		{	printf("%d ",a[i][j]);		
		}
		printf("\n");
		
	}
	//printing matrix b.
	printf("\nMatrix 'b':\n");
	for(i=0;i<n;i++)
	{	for(j=0;j<p;j++)
		{	printf("%d ",b[i][j]);		
		}
		printf("\n");
	}
	int *ptr=multiply(m,n,p,a,b,mul);
	for(i=0;i<m;i++)
	{	for(j=0;j<p;j++)
		{	printf("%d\t",mul[i][j]);
		}
		printf("\n");
	}
	return 0;
}
int* multiply(int r,int c,int t,int p[r][c],int q[c][t],int mu[r][t])
{	int i,j,k;
	for(i=0;i<r;i++)
	{	for(k=0;k<t;k++)
		{	mu[i][k]=0;
			for (j=0;j<c;j++)
			{	mu[i][k]+=p[i][j]*q[j][k];
			}
		}
	}
	return mu;
}

