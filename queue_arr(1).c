#include<stdio.h>
#include<stdlib.h>
#define MAX 10
int a[MAX],front=-1,rear=-1;
void Enqueue(int item);
int Dequeue();
void display(int,int);
void main()
{	int ch,item,value;
	
	do
	{	
		printf("The Main Menu :\n1.ENQUEUE()\n2.DEQUEUE()\n3.display()");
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
			case 3: display(front,rear);
				break;
		}
	printf("\nDo you want to continue (1: yes ,0:No):");
		scanf("%d",&ch);
		
	}while(ch==1);
}
void Enqueue(int item)
{
	if(rear==MAX-1)
	{	printf("The Queue is OverFlow");
	}
	rear+=1;
	a[rear]=item;
	if(front==-1)
	{	front=0;
	}
}
int Dequeue()
{	int item;
	if(front==rear==-1)
	{	printf("The Queue is UnderFlow");
		return -1;
	}
	if(front==rear)
	{	item=a[front];
		rear=front=-1;	
		return item;
	}	
	return a[front++];	
	
}
void display(int f,int r)
{	if(front==rear==-1)
	{	printf("The Queue is UnderFlow");
	}
	int i;
	printf("\nThe Elements are in queue are: ");
	for(i=f;i<=r && i>=f ;i++)
	{	printf("%d\t",a[i]);
	}
}

			

