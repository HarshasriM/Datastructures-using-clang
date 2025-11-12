#include<stdio.h>
#include<string.h>
int main()
{	char str1[20],str2[20],str3[20];
	printf("Enter the first string:");
	scanf("%s",str1);
	printf("Enter the second string:");
	scanf("%s",str2);
	int i,j,k=0;
	for(i=0;str1[i]!='\0';i++)
	{	for(j=0;str2[j]!='\0';j++)
		{	if(str1[i]==str2[j])
			{	str3[k]=str1[i];
				k++;
			}
		}
	}
	//printf("%s",str3);
	if((strcmp(str1,str3))==0 && strlen(str1)==strlen(str2))
	{	printf("The two strings are anagrams");
	}
	else
	{	printf("The two strings are not anagrams");
	}
	return 0;
}
	


