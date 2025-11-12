#include<stdio.h>
int main()
{	int rows,cols,i,j,flag;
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
	//checking -(matrix)==transpose matrix(skew-symmetric)
	for(i=0;i<rows;i++)
	{	for(j=0;j<cols;j++)
		{	if(mat[i][j]==(-mat[j][i]) && (mat[i][i]==0))
			{	flag=1;
			}
			else
			{	flag=0;
				break;
			}
		}
	}
	if(flag==1)
	{	printf("Given matrix is skew-symmetric\n");
	}
	else
	{	printf("Given matrix is not a skew-symetric\n");
	}
	int x=-9;
	printf("%d",-x);
	return 0;
}
		
		
		
