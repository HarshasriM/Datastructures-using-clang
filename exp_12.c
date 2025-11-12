//wap to check if a given string is palindrome or not
#include<stdio.h>
#include<string.h>
int main()
{	char str[20],flag;
	int i,n;
	printf("Enter the string:");
	gets(str);
	n=strlen(str);
	for(i=0;str[i]!=0;i++)
	{	if(str[i]==str[n-i-1])
			flag=1;
		else
		{	flag=0;
			break;
		}
	}
	if(flag==1)
		printf("The given string is palindrome");
	else
		printf("The given string is not palindrome");
	return 0;
}
	
	

