#include<stdio.h>
#define MAX 10
int a[MAX];
void create(int ch)
{	int val;
	printf("Enter the data :");
	scanf("%d",&val);
	if(val==-1)
		return;
	a[ch]=val;
	printf("Enter the data for left child of %d\n",val);
	create(2*ch+1);
	printf("Enter the data for right child of %d\n",val);
	create(2*ch+2);
}
void preorder(int ch)
{	if(a[ch]==0)
		return;
	printf("%d ",a[ch]);
	preorder(2*ch+1);
	preorder(2*ch+2);
	
}
void main()
{	create(0);
	printf("preorder of the data:");
	preorder(0);
	for(int i=0;i<MAX;i++)
	{	if(a[i]!=0)
			printf("%d ",a[i]);
		else
			printf("-");
	}
}
