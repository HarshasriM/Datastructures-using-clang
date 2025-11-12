#include<stdio.h>
#include<stdlib.h>
# define MAX 10
int a[MAX];
int power(int b,int e)
{	int p=1;
	for(int i=1 ;i<=e ;i++)
	{	p=p*b;
	}
	return p;
}
int create()
{	int k,l,n,i,last_leaf;
	printf("\nEnter the no.of levels:");
	scanf("%d",&l);
	printf("\nEnter the node value:");
	scanf("%d",&k);
	if(a[1]==0)
	{	a[1]=k;
	}
	n=power(2,l)-1;
	for(i=1;i<=(power(2,l-3))+(2*(l-3)-1);i++)
	{	
		printf("Enter the left child for %d:",a[i]);
		scanf("%d",&a[2*i]);
		printf("Enter the right child for %d:",a[i]);
		scanf("%d",&a[2*i+1]);
	}
	printf("Enter the index of last leaf index (%d-%d):",(n/2)+1,n-1);
	scanf("%d",&last_leaf);
	for(i=n/2+1;i<=last_leaf;i++)
	{	printf("\nEnter the leaf node values:");
		scanf("%d",&a[i]);
	}
	return n;
}		
void display(int l)
{	for(int i=1;i<=l;i++)
	{	if(a[i]!=0)
			printf("%d ",a[i]);
	}
}		
int main()
{	
	int k=create();
	display(k);
	return 0;
}

