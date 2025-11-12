#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
#define MAX 50
float stack[MAX];
int top=-1;
int isoperator(char ch);
float operation(char ch,float a,float b);
void push(float item);
float pop();
float peek();
int main()
{	char postfix[MAX];
	int i=0;
	float num1,num2,result;
	printf("Enter the postfix expression:");
	gets(postfix);
	while(postfix[i]!='\0')
	{	if(isdigit(postfix[i]))
		{	result=(float)postfix[i]-'0';
			push(result);
			i++;
		}
		else if(isoperator(postfix[i]))
		{	num2=pop();
			num1=pop();
			result=operation(postfix[i],num1,num2);
			push(result);
			i++;
		}
	}
	if(top==-1)
		printf("Invalid Expression");
	else
		printf("The result of given postfix expression is :%.4f",peek());
	return 0;
}
int isoperator(char ch)
{	if(ch=='+' || ch=='-' || ch=='%' || ch=='*' || ch=='/')
		return 1;
	else 
		return 0;
}
float operation(char ch,float a ,float b )
{	switch(ch)
	{	case '+' : return (a+b);
		           break;
		case '-' : return (a-b);
			   break;
		case '*' : return (a*b);
			   break;
		case '/' : return (a/b);
			   break;
		case '%' : return ((int) a %(int) b);
			   break;
	}
}
void push(float item)
{	if(top==MAX-1)
	{	printf("Stack is overflow");
	}
	else
	{	top++;
		stack[top]=item;
	}
}
float pop()
{	if(top==-1)
	{	printf("Stack is underflow");
		return -1;
	}
	return stack[top--];
}
float peek()
{	if(top==-1)
	{	printf("Stack is underflow");
		return -1;
	}
	return stack[top];
}
		
		
			
	


