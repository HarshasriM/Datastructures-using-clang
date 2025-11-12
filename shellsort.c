#include<stdio.h>
#define MAX 10
int a[MAX];
void swap(int i,int j)
{	int temp=a[i];
	a[i]=a[j];
	a[j]=temp;
}
void shellsort(int n)
{	int i,gap,j;
	for(gap=n/2;gap>=1;gap=gap/2)
	{	for(j=gap;j<n;j++)
		{	for(i=j-gap;i>=0;i=i-gap)
			{	if(a[i+gap]>a[i])
				{	break;
				}
				else
				{	swap(i+gap,i);
				}
			}
		}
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
	shellsort(n);
	printf("The elements after sorting:");
	for(i=0;i<n;i++)
	{	printf("%d\t",a[i]);
	}
}			
