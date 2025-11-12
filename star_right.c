#include<stdio.h>
int main()
{	int m,n;
	printf("Enter the number of rows:");
	scanf("%d",&m);
	printf("Enter the number of coloumns:");
	scanf("%d",&n);
	int i=1;
	while(i<=m)
	{	int k=i;
		while(k<m)
		{	printf("\t");
			k=k+1;
		}
		int j=1;
		while(j<=i)
		{	printf("\t*");//replace *->i,*->j
			j=j+1;
		}
		printf("\n");
		i=i+1;
		
	}
	return 0;
}
		
