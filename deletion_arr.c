#include<stdio.h>
int main()
{	int n,i,d,value;//d-position,
	printf("Enter the width of the array:");
	scanf("%d",&n);
	int a[n];
	for(i=0;i<n;i++)
	{	printf("Enter the element:");
		scanf("%d",&a[i]);
	}
	printf("Enter the position u want to delete:");
	scanf("%d",&d);
	if(d>0)
	{	for(i=d;i<n;i++)
		{	a[i-1]=a[i];
		}
		for(i=0;i<n-1;i++)
		{	printf("%d",a[i]);
		}
	}
	else
	{	printf("Valid index:");
	}
	return 0;
}
