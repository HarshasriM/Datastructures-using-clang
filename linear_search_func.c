#include<stdio.h>
int search(int a,int p[],int b);
void main()
{	int n,i,find,indicate;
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
	indicate=search(find,a,n);
	if(indicate==1)
		printf("Element was found");
	else
		printf("Element was not found");
}

int search(int a,int p[],int b)
{	int i;
	for(i=0;i<b;i++)
	{	if(p[i]==a)
			return 1;
	}
}
