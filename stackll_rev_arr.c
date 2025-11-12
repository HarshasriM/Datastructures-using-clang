#include<stdio.h>
#include<stdlib.h>
# define MAX 20
struct node
{	int data;
	struct node *link;
};
struct node *top=0;
struct node* push( struct node *h,int item);
int pop(struct node **h);
int main()
{
	int n ,i,val;
	printf("Enter the number of elements in a array:");
	scanf("%d",&n);
	int arr[n];
	for(i=0;i<n;i++)
	{	printf("Enter the element :");
		scanf("%d",&arr[i]);
		top=push(top,arr[i]);
	}
	for(i=0;i<n;i++)
	{	val=pop(&top);
		arr[i]=val;
	}
	for(i=0;i<n;i++)
	{	printf("%d\t",arr[i]);
	}
}
struct node* push(struct node *h,int item)
{	struct node *new;
	new = (struct node*)malloc(sizeof(struct node));
	new->data=item;
	new->link=h;
	return new;
}
int pop(struct node **h)
{	int val;
	if(*h==0)
	{	printf("The Stack is UndeFlow");
		return -1;
	}
	struct node *temp=*h;
	val=(*h)-> data;
	*h=(*h)-> link;
	temp->link=0;
	free(temp);
	return val;
	
}
