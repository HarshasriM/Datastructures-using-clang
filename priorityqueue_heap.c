#include<stdio.h>
#define MAX 40
int a[MAX];
void heapify(int *p,int i,int size)
{	int l,r,large,swap;
	l=2*i+1;
	r=2*i+2;
	if(l<size && p[i]<p[l])
	{	large=l;
	}
	else
	{	large=i;
	}
	if(r<size && p[large]<p[r])
	{	large=r;
	}
	if(large!=i)
	{	swap=p[i];
		p[i]=p[large];
		p[large]=swap;
	}
	else
		return;
	heapify(p,large,size);
}
void build_max_heap(int *p ,int len)
{	int heapsize=len,i;
	for(i=(heapsize/2)-1;i>=0;i--)
	{	heapify(p,i,len);
	}
}
void swap(int *p,int s,int e)
{	int swap=p[s];
	p[s]=p[e];
	p[e]=swap;
}
void display(int *p,int n)
{	printf("Max heap is :\n");
	for(int i=0;i<n;i++)
	{	printf("%d ",p[i]);
	}
}
void dequeue(int *p,int len)
{	int heapsize=len;
	if(heapsize==0)
	{	printf("There are no elements in heap");
		return;
	}
	int del_item=p[0];
	p[0]=p[heapsize-1];
	heapsize--;
	heapify(p,0,heapsize);
	//display(p,heapsize);
}
void increase(int *p,int i,int new_pri)
{	if(p[i]>new_pri || new_pri<=p[(i-1)/2])
	{	printf("This is not valid priority");
		return;
	}
	p[i]=new_pri;
	while(i>0 && p[i]>p[(i-1)/2])
	{	swap(p,i,(i-1)/2);
		i=(i-1)/2;
	}
}
void insertion(int *p,int priority,int len)
{	int heapsize=len;
	if(heapsize==MAX)
	{	printf("Overflow condition");
		return;
	}
	heapsize++;
	increase(p,heapsize-1,priority);
	display(p,heapsize);
	/*int i=heapsize-1;
	p[i]=priority;
	while(i>0 && p[i]>p[(i-1)/2])
	{	swap(p,i,(i-1)/2);
		i=(i-1)/2;
	}*/
}

void main()
{		int n,i,ch,index,val;
		printf("Enter the no of elements in an array:");
		scanf("%d",&n);
		printf("Read the array:");
		for(i=0;i<n;i++)
		{	printf("\nEnter the element:");
			scanf("%d",&a[i]);
		}
		build_max_heap(a,n);
		display(a,n);
		do
		{	printf("1.dequeue\n2.increase\n3.Enqueue\nEnter the choice");
			scanf("%d",&ch);
			switch(ch)
			{	case 1:dequeue(a,n);
					n--;
					break;
				case 2:printf("Enter the index to increse priority:");
					scanf("%d",&index);
					printf("Enter the increased priority value:");
					scanf("%d",&val);
					increase(a,index,val);
					display(a,n);
					break;
				case 3:printf("Enter the value to be inserted:");
					scanf("%d",&val);
					insertion(a,val,n);
					n++;
					break;
			}
			printf("\nDo you want to continue:");
			scanf("%d",&ch);
		}while(ch==1);
}
