#include<stdio.h>
#include<stdlib.h>
struct node
{	struct node *prev;
	int data;
	struct node *link;
};
struct node *front=0,*rear=0;
void Enqueuefront(int item);
int Dequeuefront();
void Enqueuerear(int item);
int Dequeuerear();
int peekfront();
int peekrear();
void display();
int main()
{	int ch,item,value;
	do
	{	printf("1.Enqueuefront\n2.Dequeuefront\n3.Enqueuerear\n4.Dequeuerear\n5.peekfront\n6.peekrear\n7.dispaly\nEnter the option:");
		scanf("%d",&ch);
		switch(ch)
		{	case 1: printf("Enter the key to be added:");
				scanf("%d",&item);
				Enqueuefront(item);
				break;
			case 2: value=Dequeuefront();
				if(value!=-1)
					printf("The deleted value at front is : %d ",value);
				break;
			case 3:  printf("Enter the key to be added:");
				scanf("%d",&item);
				Enqueuerear(item);
				break;
			case 4: value=Dequeuerear();
				if(value!=-1)
					printf("The deleted value at front is : %d ",value);
				break;
			case 5: value=peekfront();
				if(value!=-1)
					printf("The value at the front is : %d",value);
				break;
			case 6: value=peekrear();
				if(value!=-1)
					printf("The value at the rear is : %d",value);
				break;
			case 7: display();
				break;
		}
		printf("\nDo you want to continue :");
		scanf("%d",&ch);
	}while(ch==1);
	
	return 0;
}
void Enqueuefront(int item)
{	struct node *new;
	new=(struct node*)malloc(sizeof(struct node));
	new->data=item;
	new->prev=0;
	if(front==0)
	{	new->link=0;
		front=rear=new;
		return;
	}
	new->link=front;
	front=new;
}
int Dequeuefront()
{	if(front==0)
	{	printf("The deque is underflow");
		return -1;
	}
	struct node *temp=front;
	int del_item=front->data;
	if(front->link==0)
	{	rear=0;
	}
	front=front->link;
	free(temp);
	return del_item;
	
}
void Enqueuerear(int item)
{	struct node *new;
	new=(struct node*)malloc(sizeof(struct node));
	new->data=item;
	new->prev=rear;
	new->link=0;
	if(rear==0)
	{	
		front=rear=new;
		return;
	}
	rear->link=new;
	rear=new;
}
int Dequeuerear()
{	if(front==0)
	{	printf("The deque is underflow");
		return -1;
	}
	struct node *temp=rear;
	int del_item=rear->data;
	if(rear->prev==0)
	{	front=0;
	}
	if(front->link->link==0)
	{	front->link=0;
	}
	rear=rear->prev;
	free(temp);
	return del_item;
}
int peekfront()
{	if(front==0)
	{	printf("The deque is underflow");
		return -1;
	}
	return front->data;
}
int peekrear()
{	if(front==0)
	{	printf("The deque is underflow");
		return -1;
	}
	return rear->data;
}
void display()
{	if(front==0)
	{	printf("The deque is underflow");
		return;
	}
	struct node *temp=front;
	while(temp!=0)
	{	printf("%d ",temp->data);
		temp=temp->link;
	}
}


