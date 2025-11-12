#include<stdio.h>
#include<string.h>
int main()
{	char str_1[30],str_2[30];
	printf("Enter the first string:");
	scanf("%s",str_1);
	//fgets(str_1);
	//scanf("%[^\n]s",str_1);
	printf("Enter the second string:");
	scanf("%s",str_2);
	int i=0,x=0;
	while(str_1[i]==str_2[i])
	{	if(str_1[i]==0)
		{
			break;
		}
		i++;
	}
	x=str_1[i]-str_2[i];
	if(x==0)
		printf("The two strings are equal");
	else
		printf("The two strings are not equal");
	return 0;
}
	
