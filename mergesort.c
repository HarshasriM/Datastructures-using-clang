#include<stdio.h>
#define MAX 10
int a[MAX],b[MAX];
void merge(int lb,int mid,int ub)
{	int i=lb,j=mid+1,k=lb;
	while(i<=mid && j<=ub)
	{	if(a[i]<=a[j])
		{	b[k]=a[i++];
		}
		else
		{	b[k]=a[j++];
		}
		k++;
	}
	if(i>mid)
	{	while(j<=ub)
		{	b[k++]=a[j++];
		}
	}
	else
	{	while(i<=mid)
		{	b[k++]=a[i++];
		}
	}
	for(k=lb;k<=ub;k++)
	{	a[k]=b[k];
	}
	printf("\n");
	
}
void mergesort(int lb ,int ub)
{	int mid;
	if(lb<ub)
	{	mid=(lb+ub)/2;
		mergesort(lb,mid);
		mergesort(mid+1,ub);
		merge(lb,mid,ub);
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
	mergesort(0,n-1);
	printf("The elements after sorting:");
	for(i=0;i<n;i++)
	{	printf("\t%d",b[i]);
		
	}
}
