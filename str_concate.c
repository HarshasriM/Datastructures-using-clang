#include<stdio.h>
#include<string.h>
int main()
{	char str_1[30],str_2[30];
	printf("Enter the first string:");
	scanf("%s",str_1);
	printf("Enter the second string:");
	scanf("%s",str_2);
	int choice,len_1,len_2,i;
	printf("Enter which string should concatenate:");
	scanf("%d",&choice);
	len_2=strlen(str_2);
	len_1=strlen(str_1);
	//string 1 is concatenate to string 2
	switch(choice)
	{	
		case 1:
			i=0;
			while(str_1[i]!='\0')
			{	str_2[len_2+i]=str_1[i];
				i++;
			}
			str_2[len_2+i]='\0';
			printf("CONCATENATE STRING : %s",str_2);
			break;
		case 2:
			i=0;
			while(str_2[i]!='\0')
			{	str_1[len_1+i]=str_2[i];
				i++;
			}
			str_1[len_1+i]='\0';
			printf("CONCATENATE STRING : %s",str_1);
			break;
	}
	return 0;
}
