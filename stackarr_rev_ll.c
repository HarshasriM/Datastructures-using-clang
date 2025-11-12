#include<stdio.h>
#include<stdlib.h>
#define MAX 10
struct node
{	int data;
	struct node *link;
};
int stack[MAX],top=-1;
void push(int item);
int pop();
void display(struct node *h);
void reverse(struct node *h,int len);
int main()
{	struct node *h=0,*new,*temp;
	int ch=1,c=0;
	while(ch==1)
	{	new=(struct node *)malloc(sizeof(struct node));
		printf("Enter the data:");
		scanf("%d",&new->data);
		push(new->data);
		c++;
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
	reverse(h,c);	
	display(h);
}
void push(int item)
{	if(top==MAX-1)
	{	printf("The Stack is OverFlow");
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
void reverse(struct node *h,int len)
{	int val;
	for(int i=0;i<len;i++)
	{	val=pop();
		h->data=val;
		h=h->link;
	}
}
void display(struct node *h)
{	
	printf("\nElements of Stack are:\n");
	while(h)
	{	printf("%d\t",h->data);
		h=h->link;
	}
}

			
	


