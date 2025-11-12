#include<stdio.h>
int partition(int a[],int lb,int up)
{
	int start,end,pivot,temp;
	pivot=a[lb];
	start=lb+1;
	end=up;
	while(start<=end)
	{
		while(a[start]<=pivot && start<=up)
		{
			start++;
		}
	        while(a[end]>pivot && end>=lb+1)
		{
			end--;
		}
		if(start<end)
		{
			temp=a[start];
			a[start]=a[end];
			a[end]=temp;
		}
	}
	temp=a[lb];
		a[lb]=a[end];
		a[end]=temp;
		return end;
}
void Quick_sort(int a[],int lb,int ub)
{
	
	if(lb<ub)
	{
		int loc=partition(a,lb,ub);
		Quick_sort(a,lb,loc-1);
		Quick_sort(a,loc+1,ub);
	}
	
}
void main()
{
	int n;
	printf("enter the size of array :");
	scanf("%d",&n);
	int arr[n];
	for(int i=0;i<n;i++)
	{
		printf("enter the number of %d:",(i+1));
		scanf("%d",&arr[i]);
	}
	Quick_sort(arr,0,n);
	printf("sorted array is:");
	for(int i=0;i<n;i++)
	{
		printf("%d\t",arr[i]);
	}
}
	

