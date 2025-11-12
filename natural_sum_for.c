#include<stdio.h>
int main()
{	int n,sum=0;
	printf("\nEnter any number:");
	scanf("%d",&n);
	for(int i=1;i<=n;i+=1)
	{	sum+=i;
	}
	printf("The sum of the natural numbers upto n is %d \n",sum);
	return 0;
}
