#include<stdio.h>
int main()
{	char str[30],upper_str[30];
	int i;
	printf("Enter the string:");
	scanf("%s",str);
	for( i=0;str[i]!='\0';i++)
	{	if(str[i]>='a' && str[i]<='z')
		{	upper_str[i]=str[i]-32;
		}
		else
		{	upper_str[i]=str[i];
		}
	}
	upper_str[i]='\0';
	printf("The converted uppercase string is:%s",upper_str);
}	
	
	
