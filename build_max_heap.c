#include<stdio.h>
void heapify(int *p,int i,int size)
{	int l,r,large,swap;
	l=2*i+1;
	r=2*i+2;
	if(l<size && p[i]<p[l])
	{	large=l;
	}
	else
	{	large=i;
	}
	if(r<size && p[large]<p[r])
	{	large=r;
	}
	if(large!=i)
	{	swap=p[i];
		p[i]=p[large];
		p[large]=swap;
	}
	else
		return;
	heapify(p,large,size);
}
void build_max_heap(int *p ,int len)
{	int heapsize=len,i;
	for(i=(heapsize/2)-1;i>=0;i--)
	{	heapify(p,i,len);
	}
}
void heap_sort(int *p,int len)
{	int swap,i;
	build_max_heap(p,len);
	for(i=len-1;i>=1;i--)
	{	swap=p[0];
		p[0]=p[i];
		p[i]=swap;
		heapify(p,0,i);
	}
}
		
int main()
{	int n,i;
	printf("Enter the no of elements in an array:");
	scanf("%d",&n);
	int a[n];
	printf("Read the array:");
	for(i=0;i<n;i++)
	{	printf("\nEnter the element:");
		scanf("%d",&a[i]);
	}
	build_max_heap(a,n);
	printf("Max heap is :\n");
	for(i=0;i<n;i++)
	{	printf("%d ",a[i]);
	}
	heap_sort(a,n);
	printf("\nheap sort is :\n");
	for(i=0;i<n;i++)
	{	printf("%d ",a[i]);
	}
	return 0;
}


	
