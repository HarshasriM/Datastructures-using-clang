#include<stdio.h>
#include<stdlib.h>
struct node
{	int data;
	struct node *next;
};
struct node *front=0;
struct node *rear=0;
void Enqueue(int item);
int Dequeue();
int Rear(); /peek
int Front();///peek
void display();
int main()
{	int ch,item,value;
	do
	{	printf("The Main Menu :\n1.ENQUEUE()\n2.DEQUEUE()\n3.display()\n4.Rear()\n5.Front()");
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
			case 3: printf("The elements of a circular queue are:");
				display();
				break;
			case 4: value=Rear();
				if(value!=-1)
					printf("The Value at the top of queue is %d",value);
				break;
			case 5: value=Front();
				if(value!=-1)
					printf("The Value at the top of queue is %d",value);
				break;
		}
		printf("\nDo you want to continue (1: yes ,0:No):");
		scanf("%d",&ch);
		
	}while(ch==1);
	return 0;
}
void Enqueue(int item)
{	struct node *new;
	new=(struct node*)malloc(sizeof(struct node));
	new->data=item;
	if(front==0)
	{	front=rear=new;
		new->next=front;
		return;
	}
	new->next=front;
	rear->next=new;
	rear=new;
}
int Dequeue()
{	struct node *temp=front;
	if(front==0)
	{	printf("The circular queue is underflow");
		return -1;
	}
	int del_item=front->data;
	if(front==rear)
	{	front=rear=null;
		free(temp);
		return del_item;
	}
	
	front=front->next;
	rear->next=front;
	free(temp);
	return del_item;	
}
int Rear()
{	if(front==0)
	{	printf("The circular queue is underflow");
		return -1;
	}
	return rear->data;
}
int Front()
{	if(front==0)
	{	printf("The circular queue is underflow");
		return -1;
	}
	return front->data;
}
void display()
{	struct node *temp=front;
	if(front==0)
	{	printf("The circular queue is underflow");
		return;
	}
	while(temp->next!=front)
	{	printf("%d ",temp->data);
		temp=temp->next;
	}
	printf("%d",temp->data);
}
	
