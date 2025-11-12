#include<stdio.h>
#include<string.h>
int main()
{	char str[30],sub[10];
	int n1,len,i,j=0;
	printf("Enter the string :\n");
	scanf("%s",str);
	printf("Enter the characters you want from left:");
	scanf("%d",&n1);
	len=strlen(str);
	for(i=0;i<n1;i++)
	{	sub[j++]=str[i];
	}
	sub[j]='\0';
	printf("The substring extracted from left is:%s",sub);
	return 0;
}

