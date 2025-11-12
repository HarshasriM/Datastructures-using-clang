#include<stdio.h>
#define MAX 5
int deque[MAX],front=-1,rear=-1;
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
{	if((rear+1)%MAX==front)
	{	printf("The deque is overflow");
		return;
	}
	else if(front==-1 && rear==-1)
	{	front=rear=0;
	}
	else if(front==0)
	{	front=MAX-1;
	}	
	else
	{	front--;
	}
	deque[front]=item;
}
int Dequeuefront()
{	int temp;
	if(front==-1)
	{	printf("The deque is underflow");
		return -1;
	}
	if(front==rear)
	{	temp=deque[front];
		front=rear=-1;
	}
	else if(front==MAX-1)
	{	temp=deque[front];
		front=0;
	}
	else
	{	temp=deque[front];
		front++;
	}
	return temp;
}
void Enqueuerear(int item)
{	if((rear+1)%MAX==front)
	{	printf("The deque is overflow");
		return ;
	}
	if(front==-1 && rear==-1)
	{	front=rear=0;
	}
	else if(rear==MAX-1)
	{	rear=0;
	}
	else
	{	rear=(rear+1)%MAX;
	}
	deque[rear]=item;
}
int Dequeuerear()
{	int temp;
	if(front==-1)
	{	printf("The deque is underflow");
		return -1;
	}
	else if(front==rear)
	{	temp=deque[rear];
		front=rear=-1;
	}
	else if(rear==0)
	{	temp=deque[rear];
		rear=MAX-1;
	}
	else
	{	temp=deque[rear];
		rear--;
	}
	return temp;
}
int peekfront()
{	if(front==-1)
	{	printf("The deque is underflow");
		return -1;
	}
	return deque[front];
}
int peekrear()
{	if(front==-1)
	{	printf("The deque is underflow");
		return -1;
	}
	return deque[rear];
}
void display()
{	int i=front;
	//printf("\nee:%d",i);
	while(i!=rear)
	{	printf("%d",deque[i]);
		i=(i+1)%MAX;
		//printf("\nee:%d",i);
	}
	printf("%d",deque[i]);
}

