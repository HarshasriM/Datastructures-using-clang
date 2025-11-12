#include<stdio.h>
int main(){
	int n;
	printf("enter the number");
	scanf("%d",&n);
	int k=n,sum=0;
	while(n>0)
	{	int d=n%10;
		int fact=1;
		for(int i=d;i>=1;i--)
		{	fact=fact*i;
		}
		sum=sum+fact;
		n=n/10;
	}
	if(sum==k && sum!=1)
	{	printf("given number is strong number is %d",k);
	}
	else
	{	printf("given number is not a strong number");
	}
}
		
		
	
		
		
