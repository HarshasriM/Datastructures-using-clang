#include<stdio.h>
#include<string.h>
int main()
{	char str[30],sub[20];
	int n1,len,i,j=0;
	printf("Enter the string :\n");
	scanf("%s",str);
	printf("Enter the charcaters you want from right:");
	scanf("%d",&n1);
	len=strlen(str);
	for(i=len-n1+j;i<len;i++)
	{	sub[j++]=str[i];
	}
	sub[j]='\0';
	printf("The substring extracted from right is:%s",sub);
	return 0;
}

