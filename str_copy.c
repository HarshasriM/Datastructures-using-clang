#include<stdio.h>
int main()
{	char str_1[30],str_2[30],key;
	printf("Enter the string:");
	scanf("%s",str_1);
	int i=0;
	while(str_1[i]!='\0')
	{	key=str_1[i];
		str_2[i]=key;
		i++;
	}
	printf("Copied string: %s",str_2);
	return 0;
}
