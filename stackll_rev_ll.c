#include<stdio.h>
#include<stdlib.h>
struct node_1
{	int data;
	struct node_1 *link;
};
struct node_2
{	int info;
	struct node_2 *next;
};
struct node_2 *top=0;
struct node_2* push( struct node_2 *h,int item);
int pop(struct node_2 **h);
void display(struct node_1 *h);
void reverse(struct node_1 *h1,struct node_2 *h2);
int main()
{	struct node_1 *h=0,*new,*temp;
	int ch=1;
	while(ch==1)
	{	new=(struct node_1 *)malloc(sizeof(struct node_1));
		printf("Enter the data:");
		scanf("%d",&new->data);
		top=push(top,new->data);
		new->link=0;
		if(h==0)
		{	h=new;
			temp=h;
		}
		else
		{	temp->link=new;
			temp=new;
		}
		printf("Do you want to continue:");
		scanf("%d",&ch);
	}
	
	reverse(h,top);	
	display(h);
}
struct node_2 * push(struct node_2 *h,int item)
{	struct node_2 *new;
	new = (struct node_2*)malloc(sizeof(struct node_2));
	new->info=item;
	new->next=h;
	return new;
}
int pop(struct node_2 **h)
{	int val;
	if(*h==0)
	{	printf("The Stack is UndeFlow");
		return -1;
	}
	struct node_2 *temp=*h;
	val=(*h)->info;
	*h=(*h)->next;
	temp->next=0;
	free(temp);
	return val;
	
}
void reverse(struct node_1 *h1,struct node_2 *h2)
{	int val;
	while(h1)
	{	val=pop(&h2);
		h1->data=val;
		h1=h1->link;
	}
}
void display(struct node_1 *h)
{	
	printf("\nElements\n");
	while(h)
	{	printf("%d\t",h->data);
		h=h->link;
	}
}

	

	
