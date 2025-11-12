#include<stdio.h>
int main()
{	int i,n,max1,max2,temp;
	printf("Enter the no.of elements in the array:\n");
	scanf("%d",&n);
	int a[n];
	for(i=0;i<n;i++)
	{	printf("Enter the elements:");
		scanf("%d",&a[i]);
	}
	max1=a[0];
	for(i=0;i<n;i++)
	{	if(a[i]>max1)
		{	temp=max1;
			max1=a[i];
			max2=temp;
		}
	}
	printf("The first largest number is :%d\n",max1);
	printf("The second largest number is :%d\n",max2);
	return 0;
}

	
