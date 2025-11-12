#include<stdio.h>
int main()
{	int i,n,beg,end,mid,flag=0,find;
	printf("Enter the no.of elements:");
	scanf("%d",&n);
	int a[n];
	printf("Reading the matrix:\n");
	for(i=0;i<n;i++)
	{	printf("Enter the element:");
		scanf("%d",&a[i]);
	}
	printf("Enter the element to find:");
	scanf("%d",&find);
	beg=0;
	end=n-1;
	while(beg<=end)
	{	mid=(beg+end)/2;
			if(a[mid]==find)
			{	flag=1;
				break;
			}
			else if(a[mid]>find)
				end=mid-1;
			else if(a[mid]<find)
				beg=mid+1;
	}
	if(flag==1)
		printf("Element was found");
	else
		printf("Element was not found");
	return 0;
}
			
	
