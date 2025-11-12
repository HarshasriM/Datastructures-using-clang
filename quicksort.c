#include<stdio.h>
#define MAX 20
int a[MAX];
void swap(int s,int e)
{	int swap=a[s];
	a[s]=a[e];
	a[e]=swap;
}
int partition(int lb,int ub)
{	int start=lb,end=ub,pivot=a[lb];	
	while(start<end)
	{	while(a[start]<=pivot)
		{	start++;
		}
		while(a[end]>pivot)
		{	end--;
		}
		if(start<end)
		{	swap(start,end);
		}
	}
	swap(lb,end);
	return end;
}
void quicksort(int lb,int ub)
{	if(lb<ub && lb>=0)
	{	int lock=partition(lb,ub);
		quicksort(lb,lock-1);
		quicksort(lock-1,ub);
	}
}

void main()
{	int n,i;
	printf("Enter the number of elements in an array");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{	printf("Enter the element:");
		scanf("%d",&a[i]);
	}
	quicksort(0,n-1);
	printf("The elements after sorting:");
	for(i=0;i<n;i++)
	{	printf("\t%d",a[i]);
		
	}
}
	
	
