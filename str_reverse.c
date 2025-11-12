#include<stdio.h>
int main()
{	char str_1[30],str_2[30],key;
	int length=0;
	printf("Enter the string:");
	scanf("%s",str_1);
	int i=0;
	while(str_1[i]!=0)
	{	length+=1;
		i++;
	}
	int j=length-1,k=0;
	while(j>=0)
	{	key=str_1[j];
		str_2[k]=key;
		j--;
		k++;
	}
	printf("%s",str_2);
	return 0;
}
	
	
	
