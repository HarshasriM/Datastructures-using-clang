#include<stdio.h>
#include<string.h>
int main()
{	char str_1[30],str_2[30];
	printf("Enter the first string:");
	scanf("%s",str_1);
	printf("Enter the second string:");
	scanf("%s",str_2);
	int x=0,i;
	for( i=0;str_1[i]!=0 && str_2[i]!=0;i++)
	{	if(str_1[i]!=str_2[i])
			x=str_1[i]-str_2[i];
	}
	if(x==0 && strlen(str_1)>strlen(str_2))
		x=str_1[i];
	else if(x==0 && strlen(str_1)<strlen(str_2))
		x=-str_2[i];
	if(x==0)
		printf("Those two strings are  equal:%d",x);
	else
		printf("Those two strings are not equal%d",x);
	return 0;
}
	
