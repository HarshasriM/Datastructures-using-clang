#include<stdio.h>
int main()
{	int i,j,r,c;
	printf("Enter the no.rows in a matrix : ");
	scanf("%d",&r);
	printf("Enter the no.of coloumns in a matrix : ");
	scanf("%d",&c);
	int a[r][c],b[r][c];
	//reading matrix a;
	printf("\nReading of 'a' matrix:\n");
	for(i=0;i<r;i++)
	{	for(j=0;j<c;j++)
		{	printf("Enter the element:");
			scanf("%d",&a[i][j]);
		}
	}
	//transposing 'a' matrix and storing in 'b' matrix
	for(i=0;i<r;i++)
	{	for(j=0;j<c;j++)
		{	b[i][j]=a[j][i];		
		}
		
	}
	//printing matrix 'a'
	printf("Matrix 'a':\n");
	for(i=0;i<r;i++)
	{	for(j=0;j<c;j++)
		{	printf("%d ",a[i][j]);		
		}
		printf("\n");
		
	}
	//printing transpose of 'a' matrix
	printf("Transpose of a matrix:\n");
	for(i=0;i<r;i++)
	{	for(j=0;j<c;j++)
		{	printf("%d ",b[i][j]);		
		}
		printf("\n");
		
	}
	return 0;
}
