#include<stdio.h>
int even(int,int);
int main()
{	int l,u;
	printf("Enter the lower limit:");
	scanf("%d",&l);
	printf("Enter the upper limit:");
	scanf("%d",&u);
	even(l,u);
	return 0;
}
int even(int a,int b)
{	if(a>b)
		return 0;
	if(a%2==0)//a%2!=0 for odd
	{	printf("%d ",a);
	}
	return(even(a+2,b));//(even(a+1,b))
}
