#include<stdio.h>
int main()
{	int rows,cols,i,j,flag=0;
	printf("Enter the rows of a matrix:");
	scanf("%d",&rows);
	printf("Enter the cols of a matrix:");
	scanf("%d",&cols);
	int mat[rows][cols];
	//reading of the matrix
	for(i=0;i<rows;i++)
	{	for(j=0;j<cols;j++)
		{	printf("Enter the element of mat[%d][%d]:",i,j);
			scanf("%d",&mat[i][j]);
		}
	}
	//checking matrix==transpose matrix(symmetric)
	for(i=0;i<rows;i++)
	{	
		for(j=0;j<cols;j++)
		{
			if(mat[i][j]==mat[j][i] && i!=j)
			{	flag=1;
			}
			else if(mat[i][j]!=mat[j][i])
			{
				flag=0;
				break;
			}
		}		
	}
	if(flag==1)
	{	printf("Given matrix is symmetric\n");
	}
	else
	{	printf("Given matrix is not a symmetric\n");
	}
	return 0;
}
		
		
		
