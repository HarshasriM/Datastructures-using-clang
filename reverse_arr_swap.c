#include<stdio.h>
int main()
{	int n,i,temp;
	printf("Enter the no.of elements :\n");
	scanf("%d",&n);
	int a[n];
	for(i=0;i<n;i++)
	{	printf("Enter the element:");
		scanf("%d",&a[i]);
	}
	printf("Array before reversing:\n");
	for(i=0;i<n;i++)
	{	printf("%d,",a[i]);	
	}
	
	for(i=0;i<n/2;i++)
	{	temp=a[i];
		a[i]=a[n-i-1];
		a[n-i-1]=temp;
	}
	printf("Array after reversing:\n");
	for(i=0;i<n;i++)
	{	printf("%d,",a[i]);	
	}
	return 0;
}

