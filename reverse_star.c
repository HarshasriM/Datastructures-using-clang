#include<stdio.h>
#include<math.h>
void main(){
	int m,n;
	printf("Enter the number of rows:");
	scanf("%d",&m);
	printf("Enter the number of coloumns:");
	scanf("%d",&n);
	int i=1;
	while(i<=m)
	{	int j=m;
		while(j>=i)
		{	printf("* ");
			j=j-1;
		}
		printf("\n");
		i=i+1;
	}
}
