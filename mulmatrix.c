//mutiplying two matrices
#include<stdio.h>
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
	//caluclating multiplication of a matrix
	//mul[i][k]=0;
	for(i=0;i<m;i++)
	{	for(k=0;k<p;k++)
		{	mul[i][k]=0;
			for (j=0;j<n;j++)
			{	mul[i][k]+=a[i][j]*b[j][k];
			}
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
	//printing resultant matrix
	printf("\nPrinting resultant matrix\n");
	for(i=0;i<m;i++)
	{	for(j=0;j<p;j++)
		{	printf("%d ",mul[i][j]);	
		}
		printf("\n");
	}
	return 0;
}
	
