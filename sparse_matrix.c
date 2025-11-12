#include<stdio.h>
int main()
{	int r,c,i,j;
	printf("Enter no.of rows:");
	scanf("%d",&r);
	printf("\nEnter the no.of columns:");
	scanf("%d",&c);
	int sparse_matrix[r][c];
	printf("Read the matrices:\n");
	for(i=0;i<r;i++)
	{	for(j=0;j<c;j++)
		{	printf("Enter the element:");
			scanf("%d",&sparse_matrix[i][j]);
		}
	}
	int size=0;
	for(i=0;i<r;i++)
	{	for(j=0;j<c;j++)
		{	if(sparse_matrix[i][j]!=0)
				size++;
		}
	}
	int matrix[3][size];
	int k=0;
	for(i=0;i<r;i++)
	{	for(j=0;j<c;j++)
		{	if(sparse_matrix[i][j]!=0)
			{	matrix[0][k]=i;
				matrix[1][k]=j;
				matrix[2][k]=sparse_matrix[i][j];
				k++;
			}
		}
	}
	for(i=0;i<3;i++)
	{	for(j=0;j<size;j++)
		{	printf("%d ",matrix[i][j]);
		}
		printf("\n");
	}
	return 0;
}

	
	
