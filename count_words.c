#include<stdio.h>
#include<string.h>
int main()
{	char str[30];
	printf("Enter the string:");
	gets(str);
	int i,word=1;
	for(i=0;str[i]!='\0';i++)
	{	if(str[i]==' ' && str[i+1]!=' ')
			word++;
	}
	printf("Count of words :%d",word);
	return 0;
}

