#include<stdio.h>
int main()
{	int num,sum=0,temp;
	printf("Enter the number:");
	scanf("%d",&num);
	temp=num;
	for(num;num>0;num/=10)
	{	int d=num%10;
		int fact=1;
		for(int i=d;i>0;i-=1)
		{	fact=fact*i;
		}
		sum+=fact;
	}
	if(sum==temp && sum!=1)
	{	printf("The given number %d is strong number",temp);
	}
	else
	{	printf("The given number %d is not strong number",temp);
	}
	return 0;
}
