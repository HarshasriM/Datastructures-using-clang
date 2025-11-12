#include<stdio.h>
#include<string.h>
int main()
{	char str[30],temp;
	printf("Enter the string:\n");
	scanf("%s",str);
	int i,n;
	n=strlen(str);
	for(i=0;i<=n/2;i++)
	{	temp=str[i];
		str[i]=str[n-i-1];
		str[n-i-1]=temp;
	}
	printf("The reversed string is:%s",str);
}

