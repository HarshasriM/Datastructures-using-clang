#include<stdio.h>
int main()
{	int i,n;
	printf("Enter the table no. you want:");
	scanf("%d",&n);
	i=1;
	while(i<=10)
	{	printf("%d * %d = %d\n",n,i,n*i);
		i+=1;
	}
	return 0;
}
