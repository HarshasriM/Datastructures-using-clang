#include<stdio.h>
int main()
{	char str_1[20],str_2[20],str_3[30],key;
	printf("Enter the first string:");
	scanf("%s",str_1);
	printf("Enter the second string:");
	scanf("%s",str_2);
	int i=0;
	while(str_1[i]!='\0')
	{	key=str_1[i];
		str_3[i]=key;
		i++;
	}
	int k=0;
	while(str_2[k]!='\0')
	{	key=str_2[k];
		str_3[i]=key;
		k++;
		i++;
		
	}
	str_3[i]='\0';
	printf("%s",str_3);
	return 0;
}
