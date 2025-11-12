#include<stdio.h>
#define MAX 3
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
{	if(front==0)
	{	printf("The deque is overflow");
		return;
	}
	else if(front==-1)
	{	front=rear=0;
	}
	else
	{	front--;
	}
	deque[front]=item;
}
int Dequeuefront()
{	int item;
	if(front==-1)
	{	printf("The deque is Underflow");
		return -1;
	}
	if(front==rear)
	{	item=deque[front];
		rear=front=-1;	
		return item;
	}	
	return deque[front++];
}
void Enqueuerear(int item)
{	if(rear==MAX-1)
	{	printf("The deque is overflow");
		return;
	}
	else if(front==-1)
	{	front=rear=0;
	}
	else
	{	rear++;
	}
	deque[rear]=item;
}
int Dequeuerear()
{	int item;
	if(rear==-1)
	{	printf("The deque is underflow");
		return -1;
	}
	if(front==rear)
	{	item=deque[rear];
		rear=front=-1;	
		return item;
	}
	return deque[rear--];
}
int peekfront()
{	return deque[front];
}
int peekrear()
{	return deque[rear];
}
void display()
{	int i=front;
	while(i!=rear)
	{	printf("%d ",deque[i]);
		i++;
	}
	printf("%d",deque[i]);
}
