#include<stdio.h>
#define MAX 10
int ht[MAX];
void create(int *a,int n)
{	int i,h,j,h1;
	for(i=0;i<n;i++)
	{	h=a[i]%MAX;
		if(ht[h]==-1)
		{	ht[h]=a[i];
		}
		else
		{	
			for(j=0;j<MAX;j++)
			{	//h1=(h+j+j*j)%MAX;
				if(ht[(h+j+j*j)%MAX]==-1)
				{	ht[(h+j+j*j)%MAX]=a[i];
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
int search(int k)
{	int i,j,h;
	for(i=0;i<MAX;i++)
	{	h=k%MAX;
		if(ht[h]==k)
		{	
			return 1;
		}
		else if(ht[h]==-1)
		{	return 0;
		}
		else
		{	for(j=0;j<MAX;j++)
			{	
				if((ht[(h+j+j*j)%MAX])==k)
					return 1;
			}
		}
	}
	return 0;
}
		
		
void main()
{	int n,key;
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
	printf("\nEnter the key value to search:");
	scanf("%d",&key);
	int j=search(key);
	if(j==1)
	{	printf("Given key is found");
	}
	else
	{	printf("Given Key is not found");
	}
}
	

