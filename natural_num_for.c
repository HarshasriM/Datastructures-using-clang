#include<stdio.h>
int main()
{	int n;
	printf("\nEnter any number:");
	scanf("%d",&n);
	for(int i=1;i<=n;i+=1)
	{	printf("\t%d",i);
	}
	printf("\n");
	return 0;
}
