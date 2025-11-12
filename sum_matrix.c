//sum of two matrices using arrays
//to sum the matrices both should of same order and they must be square matrices
#include<stdio.h>
int main()
{	int i,j,r,c;
	printf("Enter the no.rows in a matrix : ");
	scanf("%d",&r);
	printf("Enter the no.of coloumns in a matrix : ");
	scanf("%d",&c);
	int a[r][c],b[r][c],sum[r][c];
	//reading matrix a;
	printf("\nReading of 'a' matrix:\n");
	for(i=0;i<r;i++)
	{	for(j=0;j<c;j++)
		{	printf("Enter the element:");
			scanf("%d",&a[i][j]);
		}
	}
	// reading matrix b;
	printf("\nReading of a 'b' matrix:\n");
	for(i=0;i<r;i++)
	{	for(j=0;j<c;j++)
		{	printf("Enter the element:");
			scanf("%d",&b[i][j]);
		}
	}
	//Calculating sum of two matrices
	for(i=0;i<r;i++)
	{	for(j=0;j<c;j++)
		{	sum[i][j]=a[i][j]+b[i][j];
		}
	}
	//printing matrix a;
	printf("\nMatrix 'a':\n");
	for(i=0;i<r;i++)
	{	for(j=0;j<c;j++)
		{	printf("%d ",a[i][j]);		
		}
		printf("\n");
		
	}
	//printing matrix b.
	printf("\nMatrix 'b':\n");
	for(i=0;i<r;i++)
	{	for(j=0;j<c;j++)
		{	printf("%d ",b[i][j]);		
		}
		printf("\n");
	}
	//printing resultant matrix
	printf("\nPrinting resultant matrix\n");
	for(i=0;i<r;i++)
	{	for(j=0;j<c;j++)
		{	printf("%d ",sum[i][j]);	
		}
		printf("\n");
	}
	return 0;
}
	
