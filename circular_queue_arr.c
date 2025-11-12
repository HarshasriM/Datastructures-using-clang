#include<stdio.h>
#define MAX 3
int q[MAX],front=-1,rear=-1;
void Enqueue(int item);
int Dequeue();
int Rear(); //peek
int Front();//peek
void display();
int main()
{	int ch,item,value;
	
	do
	{	
		printf("The Main Menu :\n1.ENQUEUE()\n2.DEQUEUE()\n3.display()\n4.Rear()\n5.Front()");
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
			case 3: printf("The elements in circular queue are:");
				display();
				break;
			case 4: value=Rear();
				if(value!=-1)
					printf("The element at rear point is :%d",value);
				break;
			case 5: value=Front();
				if(value!=-1)
					printf("The element at front point is :%d",value);
				break;
				
		}
		printf("\nDo you want to continue (1: yes ,0:No):");
		scanf("%d",&ch);
		
	}while(ch==1);
	return 0;
}
void Enqueue(int item)
{	if((rear+1)%MAX==front)
	{	printf("The circular queue is overflow");
		return;
	}
	if(front==-1)
	{	front=0;
	}
	rear=(rear+1)%MAX;
	q[rear]=item;
}
int Dequeue()
{	
	if(front==-1)
	{	printf("The circular queue is underflow");
		return -1;
	}
	int del_item=q[front];
	if(front==rear)
	{	front=rear=-1;
		return del_item;
	}
	front=(front+1)%MAX;
	return del_item;
}
int Rear()
{	if(front==-1)
	{	printf("The circular queue is underflow");
		return -1;
	}
	return q[rear];
}
int Front()
{	if(front==-1)
	{	printf("The circular queue is underflow");
		return -1;
	}
	return q[front];
}
void display()
{	/*int i;
	if(front<=rear)
	{	for(i=front ;i<=rear;i++)
		{	printf("%d ",q[i]);
		}
	}
	else
	{	for(i=0;i<=rear;i++)
		{	printf("%d ",q[i]);
		}
		for(i=front;i<MAX;i++)
		{	printf("%d ",q[i]);
		}
	}*/
	int i=front;
	while(i!=rear)
	{	printf("%d ",q[i]);
		i=(i+1)%MAX;
	}
	printf("%d ",q[i]);
}
	
		



