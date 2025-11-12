#include<stdio.h>
int main()
{	char str_1[30],str_2[30];
	printf("Enter the first string:");
	scanf("%s",str_1);
	printf("Enter the second string:");
	scanf("%s",str_2);
	int len_1=0,len_2=0;
	for(int i=0; str_1[i]!='\0';i++)
	{	len_1++;
	}
	for(int j=0;str_2[j]!='\0';j++)
	{	len_2++;
	}
	if(len_1 > len_2)
		printf("%s is greater than %s",str_1,str_2);
	else
		printf("%s is greater than %s",str_2,str_1);
	return 0;
}
	
