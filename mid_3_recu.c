#include<stdio.h>
int call(int a)
{	if(a==1)
		return 7;
	return call(a-1)*10+7;
}
int main()
{	int n,i;
	printf("Enter the value of n:");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{	printf("%d",call(i));
		if(i!=n)
			printf(",");
	}
}
	
