#include<stdio.h>
void selection_sort(int a[],int n)
{
	int i,min,j,temp;
	for( i=0;i<n-1;i++)
	{
		 min =i;
		for(j=i+1;j<n;j++)
		{
			if(a[j]<a[min])
			{
				min=j;
			}
		}
		temp=a[i];
		a[i]=a[min];
		a[min]=temp;
		
	}
	
	
				
}
void main()
{
	int arr[100],n;
	printf("enter the sze:");
	scanf("%d",&n);
	
	for(int i=0;i<n;i++)
	{
		printf("enter the numer%d:",(i+1));
		scanf("%d",&arr[i]);
	}
	
	selection_sort(arr,n);
	printf("after sorted:");
	for(int i=0;i<n;i++)
	{
		printf("%d\t",arr[i]);
		
	}

}

