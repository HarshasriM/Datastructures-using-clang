#include<stdio.h>
int main()
{	int i ,j,length=0,count;
	char str[100];
	printf("Enter the string:");
	scanf("%s",str);
	i=0;
	while(str[i]!=0)
	{	length+=1;
		i++;
	}
	for(char c='a';c<='z';c++)
	{	count=0;
		for(j=0;j<length;j++)
		{	if(c==str[j])
			{	count++;
			}
		}
		if(count>0)
			printf("\nThe count of %c is : %d \n",c,count);
	}
	return 0;
}
			
	
	
	
