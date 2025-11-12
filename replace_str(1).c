#include<stdio.h>
int main()
{	char s[20],del[10],new[20],rep[10];
	printf("Enter the string:");
	scanf("%s",s);
	printf("Enter the string to delete:");
	scanf("%s",del);
	printf("Enter the string to replace:");
	scanf("%s",rep);
	int i, j,k,copy=0,l=0,n;
	for(i=0;s[i]!='\0';)
	{	k=i,j=0;
		while(s[k]==del[j] && del[j]!='\0')
		{	k++;
			j++;
		}
		n=0;
		if(del[j]=='\0')
		{	while(rep[n]!='\0')
			{	new[l]=rep[n];
				l++;
				n++;
				i++;
				//printf("%d",i);
			}
		}
		else
		{	new[l]=s[i];
			i++;
			l++;
		}
	}
	new[l]='\0';
	printf("The new string is :%s",new);
	return 0;
}
		
		
			
