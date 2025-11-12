#include<stdio.h>
# define MAX 20
int stack[MAX],top=-1;
void push (int item);
int pop();
int main()
{	int n,i,val;
	printf("Enter the number of elements in a array:");
	scanf("%d",&n);
	int arr[n];
	for(i=0;i<n;i++)
	{	printf("Enter the element :");
		scanf("%d",&arr[i]);
		push(arr[i]);
	}
	for(i=0;i<n;i++)
	{	val=pop();
		arr[i]=val;
	}
	for(i=0;i<n;i++)
	{	printf("%d\t",arr[i]);
	}
}
void push (int item)
{	if(top==MAX-1)
	{	printf("Stack is overflow");
	}
	top+=1;
	stack[top]=item;
}
int pop()
{	int value;	
	if(top==-1)
	{	printf("The Stack is UndeFlow");
		return -1;
	}
	value=stack[top];
	top-=1;
	return value;//return a[top--];
}
	
	
	

