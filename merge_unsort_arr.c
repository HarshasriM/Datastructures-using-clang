#include<stdio.h>
int main()
{	int i,n1,n2,j,index=0,m;
	printf("Enter the no.of elements in the array_1:\n");
	scanf("%d",&n1);
	printf("Enter the no.of elements in the array_2:\n");
	scanf("%d",&n2);
	m=n1+n2;
	int a[n1],b[n2],c[m];
	printf("Read the first matrix:\n");
	for(i=0;i<n1;i++)
	{	printf("Enter the elements:");
		scanf("%d",&a[i]);
	}
	printf("Read the second matrix:\n");
	for(i=0;i<n2;i++)
	{	printf("Enter the elements:");
		scanf("%d",&b[i]);
	}
	//merging two arrays into third array
	for(i=0;i<n1;i++)
	{
		c[index]=a[i];
		index++;
	}
	for(j=0;j<n2;j++)
	{	c[index]=b[j];
		index++;
	}
	//printing merged matrix
	printf("Result of matrix after merging:\n");
	for(i=0;i<m;i++)
	{	
		printf("%d,",c[i]);
	}
	return 0;
}
	
