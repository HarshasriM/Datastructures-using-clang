#include<stdio.h>
#define MAX 11
int ht[MAX];
void create(int *a,int n)
{	int i,h,j,h1,h2;
	for(i=0;i<n;i++)
	{	h=a[i]%MAX;
		if(ht[h]==-1)
		{	ht[h]=a[i];
		}
		else
		{	h2=a[i]%(MAX-2);
			for(j=0;j<MAX;j++)
			{	h1=(h+j*h2)%MAX;
				if(ht[h1]==-1)
				{	ht[h1]=a[i];
					break;
				}
			}
		}
	}
}
void display()
{	for(int i=0;i<MAX;i++)
	{	if(ht[i]!=-1)
		{	printf("%d ",ht[i]);
		}
		else
		{	printf("-");
		}
	}
}
void main()
{	int n;
	printf("Enter the number of elements in a array:");
	scanf("%d",&n);
	int a[n];
	for(int i=0;i<n;i++)
	{	printf("Enter the element:");
		scanf("%d",&a[i]);
	}
	for(int i=0;i<MAX;i++)
		ht[i]=-1;
	create(a,n);
	display();
}
