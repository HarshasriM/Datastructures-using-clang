#include<stdio.h>
int main()
{	int a[3][3],i,j;
	float det=0;
	printf("Enter the elementes of a matrix:");
	//scaning of a matrix
	for(i=0;i<3;i++)
	{	for(j=0;j<3;j++)
		{	scanf("%d",&a[i][j]);
		}
	}
	//printing matrix
	for(i=0;i<3;i++)
	{	for(j=0;j<3;j++)
		{	printf("%d  ",a[i][j]);
		}
		printf("\n");
	}
	//finding determinant of a 3*3 matrix
	for(i=0;i<3;i++)
	{	det=det+(a[0][i]*(a[1][(i+1)%3]*a[2][(i+2)%3]-a[1][(i+2)%3]*a[2][(i+1)%3]));
	}
	printf("%f",det);
}

