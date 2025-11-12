//wap on binary search recursion
#include<stdio.h>
int  binary_search();
int main()
{	int n;
	printf("Enter the no.of elements:");
	scanf("%d",&n);
	int beg=0,end=n-1,search;
	printf("Enter the element to search:");
	scanf("%d",&search);
	int arr[n];
	int i,r;
	for(i=0;i<n;i++)
	{	printf("Enter the element:");
		scanf("%d",&arr[i]);
	}
	r=binary_search(arr,n,beg,end,search);
	if(r!=-1)
		printf("Element was found");
	else
		printf("Element was not found");
	return 0;
}
int binary_search(int a[],int n,int l,int h,int key)
{	int mid;
	if(l<=h)
	{	mid=(l+h)/2;
		if(a[mid]==key)
			return mid;
		else if(a[mid]>key)
			return binary_search(a,n,l,h-1,key);
		else if(a[mid]<key)
			return binary_search(a,n,l-1,h,key);
	}
	return -1;
}
			
