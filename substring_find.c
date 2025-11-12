#include<stdio.h>
#include<string.h>
int main()
{	char m[50],s[10];//m-mainstring,s-substing
	printf("Enter the main string:");
	scanf("%[^\n]s",m);
	printf("Enter the sub string:");
	scanf("%s",s);
	int i,j,t;
	printf("The indices of substring in mainstring are:");
	i=0;
	while(m[i]!='\0')
	{	j=0;
		while(s[j]!=0)
		{	if(m[i+j]==s[j])
			{	j++;
			}
			else
			{	break;
			}
			
		}
		if(j==strlen(s))//s[j]==0
		{	//t=i;
			printf("%d ",i);
			i=i+j;
			//break;-to print first index of substring
			//j-string length
		}
		else
		{
			i++;
		}
	}
	//printf("%d",t);-to print last index of substring
	return 0;
}
	
