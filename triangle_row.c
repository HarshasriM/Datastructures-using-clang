#include<stdio.h>
#include<math.h>
int main(){
	int m,n;
	printf("Enter the number of rows:");
	scanf("%d",&m);
	printf("Enter the number of coloumns:");
	scanf("%d",&n);
	int i=1;
	while(i<=m)
	{	int j=1;
		while(j<=i)
		{	printf("\t%d",i);
			j=j+1;
		}
		printf("\n");
		i=i+1;
	}
	return 0;
}
