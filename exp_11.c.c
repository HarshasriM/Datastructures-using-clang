#include<stdio.h>
int main()
{	char str_1[30];
	int length=0;
	printf("Enter the string:");
	scanf("%s",str_1);
	int i=0;
	while(str_1[i]!=0)
	{	length+=1;
		i++;
	}
	printf("%d",length);
	return 0;
}
	
