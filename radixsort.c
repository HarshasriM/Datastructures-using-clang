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
void countsort(int n,int pos)
{	int count[10],i,b[n];
	for(i=0;i<=9;i++)
	{	count[i]=0;
	}
	for(i=0;i<n;i++)
	{	count[(a[i]/pos)%10]++;
	}
	for(i=1;i<=9;i++)
	{	count[i]=count[i]+count[i-1];
	}
	for(i=n-1;i>=0;i--)
	{	b[--count[(a[i]/pos)%10]]=a[i];
	}
	for(i=0;i<n;i++)
	{	//printf("%d\n",b[i]);
		a[i]=b[i];
	}
	//printf("\n");
}	
void radixsort(int n)
{	int pos,max=maximum(n);
	for(pos=1;max/pos>0;)
	{	countsort(n,pos);
		pos=pos*10;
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
	radixsort(n);
	printf("The elements after sorting:");
	for(i=0;i<n;i++)
	{	printf("%d\t",a[i]);
	}
}

