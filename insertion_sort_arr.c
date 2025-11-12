#include<stdio.h>
int main()
{	int i,n,insert,j;
	printf("Enter the no.of elements in the array:\n");
	scanf("%d",&n);
	int a[40];
	for(i=0;i<n;i++)
	{	printf("Enter the elements:");
		scanf("%d",&a[i]);
	}
	printf("Enter the element insert:\n");
	scanf("%d",&insert);
	for(i=0;i<n;i++)
	{	
		if(a[i]>insert)
		{	for(j=n-1;j>=i;j--)
			{	a[j+1]=a[j];
			}
			a[j+1]=insert;
			break;
		}
	}
	n++;
	for(i=0;i<n;i++)
	{	printf("%d,",a[i]);
	}
	return 0;
}
