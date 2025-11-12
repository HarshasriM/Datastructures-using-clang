#include<stdio.h>
#include<string.h>
#define MAX 20
char stack[MAX];
int top=-1;
void push(char item);
char pop();
int main()
{	char exp[20],temp;
	int i=0,flag=1;
	printf("Enter the expression:");
	gets(exp);
	for(i=0;i<strlen(exp);i++)
	{	if(exp[i]=='(' || exp[i]=='[' || exp[i]=='{')
		{	push(exp[i]);
		}	
		else if(exp[i]==')' || exp[i]==']' || exp[i]=='}')
		{	if(top==-1)
			{	flag=0;
			}
			else
			{	temp=pop();
				if(exp[i]==')' && (temp=='[' || temp=='{'))
					flag=0;
				if(exp[i]==']' && (temp=='(' || temp=='{'))
					flag=0;
				if(exp[i]=='}' && (temp=='(' || temp=='['))
					flag=0;
			}
		}
	}
	if(top!=-1)
	{	flag=0;
	}
	if(flag==0)
	{	printf("Not valid expression");
	}
	else
	{	printf("Valid expression");
	}
}
void push(char item)
{	if(top==MAX-1)
	{	printf("The Stack is OverFlow");
	}
	top+=1;
	stack[top]=item;
}
char pop()
{	int value;	
	if(top==-1)
	{	printf("The Stack is UndeFlow");
		return -1;
	}
	value=stack[top];
	top-=1;
	return value;//return a[top--];
}
