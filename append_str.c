#include<stdio.h>
int main()
{	char str_1[30],str_2[30];
	int i,len_2=0;
	printf("Enter the string:");
	scanf("%s",str_1);
	printf("Enter the string:");
	scanf("%s",str_2);
	for(i=0;str_2[i]!='\0';i++)
	{	len_2++;
	}
	for(i=0;str_1[i]!='\0';i++)
	{	str_2[len_2]=str_1[i];
		len_2++;
	}
	str_2[len_2]='\0';
	printf("Appended string is:%s",str_2);
}
