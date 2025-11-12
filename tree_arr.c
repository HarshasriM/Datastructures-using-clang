#include<stdio.h>
int search(int p[] ,int k,int n)
{	for(int i=0;i<n;i++)
	{	if(p[i]==k)
		{	return i;
		}
	}
	return -1;
}
int power(int b,int e)
{	int p=1;
	for(int i=1 ;i<=e ;i++)
	{	p=p*b;
	}
	return p;
}
int create(int *p,int n)
{	int ch,val,c;
	int i;
	if(p[0]==0)
	{	printf("\nEnter the root node value:");
		scanf("%d",&ch);
		p[0]=ch;
	}
	//printf("%d",p[0]);
	printf("\nEnter the node value to insert child:");
	scanf("%d",&c);
	i=search(p,c,n);
	//printf(" i value:%d",i);
	if((p[2*i+1]==0 || p[2*i+2]==0) && i!=-1)
	{	printf("\nEnter the child node value :");
		scanf("%d",&val);
		if(p[2*i+1]==0 &&p[2*i+2]!=0)
		{	p[2*i+1]=val;
		}
		else if(p[2*i+1]!=0 &&p[2*i+2]==0)
		{	p[2*i+2]=val;
		}
		else
		{	printf("\nEnter the choice of left or right child:");
			scanf("%d",&ch);
			switch(ch)
			{	case 1: p[2*i+1]=val;
					 break;
				case 2: p[2*i+2]=val;
					 break;
			}
		}
		return 1;
	}
	else
	{	return 0;
	}
	
}
int main()
{	int l,n,k,ch;
	printf("Enter the number of levels :");
	scanf("%d",&l);
	n=power(2,l)-1;
	int a[n];
	for(int i=0;i<n;i++)
	{	a[i]=0;
	}
	k=create(a,n);
	printf("\nDo you want to create child nodes:");
	scanf("%d",&ch);
	do
	{	k=create(a,n);
		if(k==0)
		{	printf("We cant create child node for it");
		}
		printf("\ndo you want to continue:");
		scanf("%d",&ch);
	}while(ch==1);
		
	for(int i=0;i<n;i++)
	{	if(a[i]!=0)
			printf("%d ",a[i]);
		else
			printf("%c ",'-');
	}
	return 0;
}
