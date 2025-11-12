#include<stdio.h>
#include<string.h>
int main()
{	char str[30];
	printf("Enter the string:");
	scanf("%s",str);
	int i,flag,n=strlen(str);
	for(i=0;str[i]!='\0';i++)
	{	flag=0;
		if(str[i]>='A' && str[i]<='Z')
		{	str[i]=str[i]-32;
			if(str[i]==str[n-i-1])
				flag=1;	
		}
		else
		{	str[i]=str[i]+32;
			if(str[i]==str[n-i-1])
				flag=1;
		}
	}
	if(flag==1)
		printf("Given string is palindrome");
	else
		printf("Given string is not palindrome");
	return 0;
}
/*
void main()
{	int i,l;
	char s1[30],c,s2[30];
	printf("Enter the string");
	scanf("%[^\n]s",s1);
	l=strlen(s1);
	strcpy(s2,s1);
	for(i=0;i<l/2;i++)
	{	c=s1[i];
		s1[i]=s1[l-i-1];
		s1[l-i-1]=c;
	}
	if(strcmp(s1,s2)==0)
	{	printf("\npalindrome");
	}
	else
	{	printf("\n not a palindrome");
	}
}

	
	
