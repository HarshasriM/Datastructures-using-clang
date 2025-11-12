#include<stdio.h>
int main()
{	int n1,n2,i,index_first=0,index_second=0;
	printf("Enter the elements in first array:\n");
	scanf("%d",&n1);
	printf("Read the first matrix\n");
	int a[n1];
	for(i=0;i<n1;i++)
	{	printf("Enter the element:\n");
		scanf("%d",&a[i]);
	}
	printf("Enter the elements in second array:\n");
	scanf("%d",&n2);
	printf("Read the second matrix\n");
	int b[n2];
	for(i=0;i<n1;i++)
	{	printf("Enter the element:\n");
		scanf("%d",&b[i]);
	}
	int m=n1+n2,c[m],j=0;
	while(index_first<n1 && index_second<n2)
	{	if(a[index_first]>b[index_second])
		{	c[j]=b[index_second];
			index_second++;
			j++;
		}
		else if(a[index_first]==b[index_second])
		{	c[j]=a[index_first];
			index_first++;
			index_second++;
			j++;
		}
		else
		{	c[j]=a[index_first];
			index_first++;
			j++;
		}
	}
	if(n1>n2)
	{	for(i=index_first;i<n1;i++)
		{	c[j]=a[i];
			j++;
		}
	}
	else
	{	for(i=index_second;i<n2;i++)
		{	c[j]=b[i];
			j++;
		}
	}
	printf("The merged array of two sorted arrays:\n");
	for(i=0;i<m;i++)
	{	printf("%d,",c[i]);
	}
	return 0;
}

	
