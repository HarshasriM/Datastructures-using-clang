//wap to reverse array elements in a array using stack implemented by linked list
#include<stdio.h>
#include<stdlib.h>
#define MAX 20
struct node 
{	int data;
	struct node *link;
};
struct node *top=0;
void push (int item);
int pop();
int main()
{	int n,i,a[MAX],val;
	printf("Enter the number of elements in a array:");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{	printf("Enter the element:");
		scanf("%d",&a[i]);
		push(a[i]);
	}
	for(i=0;i<n;i++)
	{	val=pop();
		a[i]=val;
	}
	for(i=0;i<n;i++)
	{	printf("%d ",a[i]);
	}
	return 0;
}
void push(int item)
{	struct node *new;
	new=(struct node *)malloc(sizeof(struct node));
	new->data=item;
	new->link=top;
	top=new;
}
int pop()
{	int value;
	struct node *temp;
	value=top->data;
	temp=top;
	top=top->link;
	temp->link=0;
	free(temp);
	return value;
}
	
