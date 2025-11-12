#include<stdio.h>
int main()
{	float a[3][3],tran_mat[3][3],temp;
	int i,j;
	float det=0;
	printf("Enter the elementes of a matrix:");
	//scaning of a matrix
	for(i=0;i<3;i++)
	{	for(j=0;j<3;j++)
		{	scanf("%f",&a[i][j]);
		}
	}
	//printing matrix
	for(i=0;i<3;i++)
	{	for(j=0;j<3;j++)
		{	printf("%f  ",a[i][j]);
		}
		printf("\n");
	}
	//finding determinant of a 3*3 matrix
	for(i=0;i<3;i++)
	{	det=det+(a[0][i]*(a[1][(i+1)%3]*a[2][(i+2)%3]-a[1][(i+2)%3]*a[2][(i+1)%3]));
	}
	printf("%f",det);
	for(i=0;i<3;i++)
	{	for(j=0;j<3;j++)
		{
		temp=((a[(i+1)%3][(j+1)%3]*a[(i+2)%3][(j+2)%3])-(a[(i+1)%3][(j+2)%3]*a[(i+2)%3][(j+1)%3]))/det;
		tran_mat[j][i]=temp;
		}
	}
	printf("\n");
	//printing inverse matrix
	for(i=0;i<3;i++)
	{	for(j=0;j<3;j++)
		{	printf("%.2f  ",tran_mat[i][j]);
		}
		printf("\n");
	}
}

