#include<stdio.h>
int main()
{	char s[20],del[10],new[20];
	printf("Enter the string:");
	scanf("%s",s);
	printf("Enter the string to delete:");
	scanf("%s",del);
	int i, j,k,copy=0,l=0;
	for(i=0;s[i]!='\0';i++)
	{	k=i,j=0;
		while(s[k]==del[j] && del[j]!='\0')
		{	k++;
			j++;
		}
		if(del[j]=='\0')
		{	copy=k;
		}
		new[l]=s[copy];
		copy++;
		l++;
	}
	new[l]='\0';
	printf("%s",new);
}

	
		
		
		
		
	
