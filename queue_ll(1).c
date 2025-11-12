#include<stdio.h>
#include<stdlib.h>
void Enqueue(int item);
int Dequeue();
int peek();
void display();
struct node 
{	int data;
	struct node *link;
};
struct node *Front=0,*Rear=0;
int main()
{	int ch,item,value;
	do
	{	printf("The Main Menu :\n1.ENQUEUE()\n2.DEQUEUE()\n3.display()\n4.peek");
		printf("\nEnter the option :");
		scanf("%d",&ch);
		switch(ch)
		{	case 1: printf("\nEnter the element");
				scanf("%d",&item);
				Enqueue(item);	
				break;
			case 2: value=Dequeue();
				if(value!=-1)
					printf("The Value deleted at the top of queue is %d",value);
				break;
			case 3: display();
				break;
			case 4: value=peek();
				if(value!=-1)
					printf("The Value at the top of queue is %d",value);
				break;
		}
		printf("\nDo you want to continue (1: yes ,0:No):");
		scanf("%d",&ch);
		
	}while(ch==1);
}
void Enqueue(int item)
{	struct node *new;
	new=(struct node *)malloc(sizeof(struct node));
	new->link=0;
	new->data=item;
	if(Front==NULL)
	{	Front=Rear=new;
	}
	else
	{	Rear->link=new;
		Rear=new;
	}
}
int Dequeue()
{	if(Front==NULL)
	{	printf("The Queue is underflow");
		return -1;
	}
	struct node *temp=Front;
	int value=temp->data;
	Front=Front->link;
	temp->link=0;
	free(temp);
	return value;
}
int peek()
{	if(Front==Rear==0)
	{	printf("The queue is undeflow");
		return -1;
	}
	return (Front->data);
}
void display()
{	struct node *temp=Front;
	printf("The Elements of a Queue are:");
	while(temp!=0)
	{	printf("%d",temp->data);
		temp=temp->link;
	}
}

