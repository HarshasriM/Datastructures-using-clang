#include<stdio.h>
#include<math.h>
int main(){
	int m,n;
	printf("Enter the number of rows:");
	scanf("%d",&m);
	printf("Enter the number of coloumns:");
	scanf("%d",&n);
	int i=1;//i=5
	while(i<=m)//i>=1
	{	int j=1;//j=m
		while(j<=i)//j>=i
		{	printf("\t%d",j);
			j=j+1;//j--;
		}
		printf("\n");
		i=i+1;//i--
	}
	return 0;
}
