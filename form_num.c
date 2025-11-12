//wap to enter n number of digits Form a number using these digits
#include<stdio.h>
int power(int k,int b);
int main()
{	int i,n,number=0;
	printf("Enter the no.of elements in the array:\n");
	scanf("%d",&n);
	int a[n];
	for(i=0;i<n;i++)
	{	printf("Enter the elements:");
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
	{	number=number+(a[i]*power(i,10));
	}
	for(i=n-1;i>=0;i--)
	{	number=number+(a[i]*power(i,10));
	}
	printf("The number formed by the digits is:%d",number);
	
}
int power(int k ,int b)
{	int j,value=1;
	for(j=1;j<=k;j++)
	{	value=value*b;
	}
	return value;
}
	
	
