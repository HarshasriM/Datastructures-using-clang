#include<stdio.h>
int main()
{	int n,i,p,value;//p-position,
	printf("Enter the width of the array:");
	scanf("%d",&n);
	int a[n];
	for(i=0;i<n;i++)
	{	printf("Enter the element:");
		scanf("%d",&a[i]);
	}
	printf("Enter the position u want to insert:");
	scanf("%d",&p);
	printf("Enter the value at the position:");
	scanf("%d",&value);
	if(p>0)
	{	for(i=n-1;i>=p-1;i--)
		{	a[i+1]=a[i];
		}
		a[p-1]=value;
		for(i=0;i<=n;i++)
		{	printf("%d",a[i]);
		}
		
	}
	else
	{	
		printf("inValid index");
	}
	return 0;
}
