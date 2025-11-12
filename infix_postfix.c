#include<stdio.h>
#include<string.h>
#include<ctype.h>
#define MAX 50
char stack[MAX];
int top=-1;
void push(char item);
char pop();
int priority(char ch);
int isoperator(char ch);
//char * postfix(char exp[]);
int main()
{	char exp[MAX],val,postfix[MAX],a2=')';
	printf("Enter the expression:");
	gets(exp);
	strcat(exp,&a2);
	push('(');
	int i=0,j=0;
	while(exp[i]!='\0')
	{	if(exp[i]=='(')
		{	push(exp[i]);
			i++;
		}
		else if(isalnum(exp[i]))
		{	postfix[j++]=exp[i];
			i++;
		}
		else if(exp[i]==')')
		{	while(stack[top]!='(' && top!=-1)
			{	postfix[j++]=pop();
			}
			if(stack[top]=='(')
				val=pop();
			i++;
		}
		else if(isoperator(exp[i]))
		{
			if( priority(exp[i])<=priority(stack[top]))
			{	while(stack[top]!='('&& top!=-1)
				{	postfix[j++]=pop();
				}
			}
			push(exp[i]);
			i++;
			
		}
		/*for(int k=0;k<=j;k++)
		{	printf("%c",postfix[k]);
		}
		printf("\n");*/
	}
	postfix[j++]='\0';
	printf("%s",(postfix));
}
void push(char item)
{	if(top==MAX-1)
	{	printf("The Stack is OverFlow");
	}
	top+=1;
	stack[top]=item;
}
char pop()
{	char value;	
	if(top==-1)
	{	printf("The Stack is UndeFlow");
		return -1;
	}
	value=stack[top];
	top-=1;
	return value;
}
int isoperator(char ch)
{	if(ch=='+' || ch=='-' || ch=='%' || ch=='*' || ch=='/')
		return 1;
	else 
		return 0;
}
int priority(char ch)
{	if(ch=='+' || ch=='-')
		return 0;
	else 
		return 1;
}
		
	


