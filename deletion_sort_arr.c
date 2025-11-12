#include<stdio.h>
int main()
{	int i,n,delete,j;
	printf("Enter the no.of elements in the array:\n");
	scanf("%d",&n);
	int a[n];
	for(i=0;i<n;i++)
	{	printf("Enter the elements:");
		scanf("%d",&a[i]);
	}
	printf("Enter the element delete:\n");
	scanf("%d",&delete);
	for(i=0;i<n;i++)
	{	
		if(a[i]==delete)
		{	for(j=i;j<n;j++)
			{	
				a[j]=a[j+1];
			}
		}
	
		/*for(j=i+1;j<n;j++)
		{
			if(a[j]==delete)
			{
				a[j]=a[j+1];
			}
		}*/
	}
	printf("The array after deletion:");
	for(i=0;i<n-1;i++)
	{	printf("%d,",a[i]);
	}
	return 0;
}
