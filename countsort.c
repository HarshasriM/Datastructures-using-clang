#include<stdio.h>
#define MAX 10
int a[MAX];
int maximum(int n)
{	int max=a[0];
	for(int i=0;i<n;i++)
	{	if(a[i]>=max)
		{	max=a[i];
		}
	}
	return max;
}
void countsort(int n)
{	int large=maximum(n),count[large+1],b[n],i;
	for(i=0;i<=large;i++)
	{	count[i]=0;
	}
	for(i=0;i<n;i++)
	{	count[a[i]]++;
	}
	for(i=1;i<=large;i++)
	{	count[i]=count[i]+count[i-1];
	}
	for(i=n-1;i>=0;i--)
	{	b[--count[a[i]]]=a[i];
	}
	for(i=0;i<n;i++)
	{	a[i]=b[i];
	}
}
void main()
{	int n,i;
	printf("Enter the number of elements:");
	scanf("%d",&n);
	printf("Reading array:\n");
	for(i=0;i<n;i++)
	{	printf("Enter the element:");
		scanf("%d",&a[i]);
	}
	countsort(n);
	printf("The elements after sorting:");
	for(i=0;i<n;i++)
	{	printf("%d\t",a[i]);
	}
}
	
