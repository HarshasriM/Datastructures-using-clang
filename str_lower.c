#include<stdio.h>
int main()
{	char str[30],lower_str[30];
	int i;
	printf("Enter the string:");
	scanf("%s",str);
	for( i=0;str[i]!='\0';i++)
	{	if(str[i]>='A' && str[i]<='Z')
		{	lower_str[i]=str[i]+32;
		}
		else
		{	lower_str[i]=str[i];
		}
	}
	lower_str[i]='\0';
	printf("The converted uppercase string is:%s",lower_str);
}	
