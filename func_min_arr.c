#include<stdio.h>
int find_min( int b[],int c);
int main()
{	int n,i,min;
	printf("Enter the no.of elements :\n");
	scanf("%d",&n);
	int a[n];
	for(i=0;i<n;i++)
	{	printf("Enter the element:");
		scanf("%d",&a[i]);
	}
	min=find_min(a,n);
	printf("The smallest number in the array is:%d",min);
}
int find_min( int b[],int c)
{	int min=b[0],i;
	for(i=0;i<c;i++)
	{	if(b[i]<min)
			min=b[i];
	}
	return min;
}


