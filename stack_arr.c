#include<stdio.h>
#include<stdlib.h>
#define MAX 10
int a[MAX],top=-1;
void push(int item);
int pop();
int peek();
void display(int);

void main()
{	int ch,item,value;
	
	do
	{	
		printf("The Main Menu :\n1.push()\n2.pop()\n3.peek()\n4.display()");
		printf("\nEnter the option :");
		scanf("%d",&ch);
		switch(ch)
		{	case 1: printf("\nEnter the element");
				scanf("%d",&item);
				push(item);
				break;
			case 2: value=pop();
				if(value!=-1)
					printf("The Value deleted at the top of stack is %d",value);
				break;
			case 3: value=peek();
				if(value!=-1)
					printf("The Value at the top of stack is %d",value);
				break;
			case 4: display(top);
				break;
		}
		printf("\nDo you want to continue (1: yes ,0:No):");
		scanf("%d",&ch);
		
	}while(ch==1);
	
}
void push(int item)
{	if(top==MAX-1)
	{	printf("The Stack is OverFlow");
	}
	top+=1;
	a[top]=item;
}
int pop()
{	int value;	
	if(top==-1)
	{	printf("The Stack is UndeFlow");
		return -1;
	}
	value=a[top];
	top-=1;
	return value;//return a[top--];
}
int peek()
{	if(top==-1)
	{	printf("The Stack is UndeFlow");
		return -1;
	}	
	return a[top];
}
void display(int top)
{	int i;
	printf("\nThe Elements in the stack are:");
	for(i=top;i>=0;i--)
	{	printf("%d\t",a[i]);
	}
}


		
		
	
			
			
		
