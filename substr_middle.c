#include<stdio.h>
#include<string.h>
int main()
{	char str[30],sub[30];
	printf("Enter the string:\n");
	scanf("%s",str);
	int first,n1,j=0,i,len;
	printf("Enter the first index of substring in main string:\n");
	scanf("%d",&first);
	printf("Enter no.of charcters of a substring:");
	scanf("%d",&n1);
	len=strlen(str);
	for(i=first;(str[i]!='\0' && n1>=0);i++);
	{	sub[j++]=str[i];
		n1--;
	}
	sub[j]='\0';
	printf("The substring extracted from middle:%s",sub);
	return 0;
}
	
	
