#include<stdio.h>
void insertion_sort(int a[],int n)
{
	int j,temp;
	for(int i=1;i<n;i++)
	{
		temp=a[i];
		j=i-1;
		while(j>=0 && a[j]>temp)
		{
			a[j+1]=a[j];
			j--;
		}
		a[j+1]=temp;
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
	insertion_sort(arr,n);
	printf("sorted array is:");
	for(int i=0;i<n;i++)
	{
		printf("%d\t",arr[i]);
	}
	printf("\n");
	
}
