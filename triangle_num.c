#include<stdio.h>
#include<math.h>
/*int main(){
	int m,n;
	printf("Enter the number of rows:");
	scanf("%d",&m);
	printf("Enter the number of coloumns:");
	scanf("%d",&n);
	int i=1;
	while(i<=m)
	{	int j=1;
		while(j<=i)
		{	printf("\t%d",(i*(i-1))/2+j);
			j=j+1;
		}
		printf("\n");
		i=i+1;
	}
	return 0;
}*/
//Another method
/*#include<stdio.h>
#include<math.h>
int main(){
	int m,n;
	printf("Enter the number of rows:");
	scanf("%d",&m);
	printf("Enter the number of coloumns:");
	scanf("%d",&n);
	int i=1,count=1;
	while(i<=m)
	{	int j=1;
		while(j<=i)
		{	printf("\t%d",count);
			count+=1;
			j=j+1;
		}
		printf("\n");
		i=i+1;
	}
	return 0;
}*/
int main()
{	int i,j,n,count=1;
	printf("Enter the no.of rows:");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{	for(j=1;j<=i;j++)
		{	printf("%c",count+64);
			count++;
		}
		printf("\n");
	}
	return 0;
}
