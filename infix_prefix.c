#include<stdio.h>
#include<string.h>
#include<ctype.h>
#define MAX 20
void push(int item);
char pop();
int priority(char ch);
int isoperator(char ch);
void reverse(char hold[]);
int top=-1;
char stack[MAX],temp[MAX];
int main()
{	char exp[MAX],val,prefix[MAX];
	printf("Enter the expression:");
	gets(exp);
	int i=0,j=0;
	reverse(exp);
	//printf("%s ",temp);
	while(temp[i]!='\0')
	{	if(temp[i]=='(')
		{	push(temp[i]);
		}
		else if(isalnum(temp[i]))
		{	prefix[j++]=temp[i];
		}
		else if(temp[i]==')')
		{	while(stack[top]!='(' && top!=-1)
			{	prefix[j++]=pop();
			}
			val=pop();
		}
		else if(isoperator(temp[i]))
		{
			if( priority(temp[i])<priority(stack[top]))
			{	while(stack[top]!='(' && top!=-1 )
				{	prefix[j++]=pop();
				}
			}
			push(temp[i]);
		}
		i++;
	}
	prefix[j]='\0';
	//printf("%s ",prefix);
	for(int i=strlen(prefix);i>=0;i--)
	{	printf("%c",prefix[i]);
	}
	//printf("%s ",strrev(&prefix));
	return 0;
}
void push(int item)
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
void reverse(char hold[])
{	int i,j=0;
	//printf("%d",strlen(hold));
	for(i=strlen(hold)-1;i>=0;i--)
	{	if(hold[i]==')')
			temp[j]='(';
		else if(hold[i]=='(')
			temp[j]=')';
		else
			temp[j]=hold[i];
		j++;
	}
	temp[j]='\0';
}
		
	



