#include<stdio.h>
#include<string.h>
int main()
{	char str[100],alpha[]="abcdefghijklmnopqrstuvwxyz";
	
	int i,j,count=0;
	printf("Enter the string:");
	gets(str);
	for(i=0;alpha[i]!='\0';i++)
	{	for(j=0;str[j]!='\0';j++)
		{	if(alpha[i]==str[j] && str[j]!=' ')
			{	count++;
				break;
			}
				
		}
	}
	printf("%d",count);
	if(count==26)
	{	printf("The given string is panagram");
	}
	else
	{	printf("The given string is not panagram");
	}
}
		
		
		
