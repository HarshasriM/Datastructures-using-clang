#include<stdio.h>
#include<stdlib.h>
struct node
{	int data;
	struct node *link;
};
struct node *top=0;
struct node* push( struct node *h,int item);
struct node* pop(struct node *h);
int  peek(struct node *h);
void display(struct node *h);
void main()
{	int ch,item,val;
	do
	{	
		printf("The Main Menu :\n1.push()\n2.pop()\n3.peek()\n4.display()");
		printf("\nEnter the option :");
		scanf("%d",&ch);
		switch(ch)
		{	case 1: printf("\nEnter the element");
				scanf("%d",&item);
				top=push(top,item);
				break;
			case 2: top=pop(top);
				break;
			case 3: val=peek(top);
				if(val!=-1)
					printf("The Value at the top of stack is %d",val);
				
				break;
			case 4: display(top);
				break;
		}
		printf("\nDo you want to continue (1: yes ,0:No):");
		scanf("%d",&ch);
		
	}while(ch==1);
}
struct node* push(struct node *h,int item)
{	struct node *new;
	new = (struct node*)malloc(sizeof(struct node));
	new->data=item;
	new->link=h;
	return new;
}
struct node* pop(struct node *h)
{	
	if(h==0)
	{	printf("The Stack is UndeFlow");
		return h;
	}
	struct node *temp=h;
	h=h->link;
	temp->link=0;
	printf("The Value deleted at the top of stack is %d",temp->data);
	free(temp);
	
	return h;
	
}
int  peek(struct node *h)
{	if(h==0)
	{	printf("The Stack is UnderFlow");
		return -1;
	}
	return (h->data);
}
void display(struct node *h)
{	if(h==0)
	{	printf("The Stack is UnderFlow");
	}
	printf("\nElements of Stack are:\n");
	while(h)
	{	printf("%d\t",h->data);
		h=h->link;
	}
}

			
