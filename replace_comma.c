#include<stdio.h>
#include<string.h>
int main()
{	char str[30];
	printf("Enter the string:");
	gets(str);
	int i=0;
	for(i=0;str[i]!='\0';i++)
	{	if(str[i]==';')
			str[i]=',';
	}
	printf("The replaced string is:%s",str);
	return 0;
}

