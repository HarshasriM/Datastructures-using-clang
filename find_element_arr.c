#include<stdio.h>
int main()
{	int n,find_ele;
	printf("Enter the n value:");
	scanf("%d",&n);
	int a[n],i,j,count=0,pos;
	for(i=0; i<n;i++)
	{	printf("Enter the element:");
		scanf("%d",&a[i]);
	}
	printf("Enter the element to find :");
	scanf("%d",&find_ele);
	for(j=0;j<n;j++)
	{	if(find_ele==a[j])
		{	count++;
			pos=j;
		}
	}
	if(count>=1)
	{	printf("The element was found\n");
		printf("The position of element is %d",pos);
	}
	else
		printf("The element was not found");
	return 0;
}
