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
	int i;
	for(i=0;i<n;i++)
	{	printf("Enter the element:");
		scanf("%d",&arr[i]);
	}
	binary_search(arr,n,beg,end,search);
	
}
int binary_search(int a[],int n,int l,int h,int key)
{	
	int mid,flag=0;
	if(l<=h)
	{	mid=(l+h)/2;
		if(a[mid]==key)
		{	printf("The %d element is found",key);
			flag=1;
			return 0;
		}
		else if(a[mid]>key)
		{	h=mid-1;
		}
		else
		{	l=mid+1;
		}
		binary_search(a,n,l,h,key);
	}
	else
	{	if(flag==0)
			printf("The element is not found");
	}
}

	
