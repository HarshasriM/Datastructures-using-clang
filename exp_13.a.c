//wap to sort strings by using 2d array
#include<stdio.h>
#include<string.h>
int main()
{	int i,j,n;
	char p[20][20],temp[20];
	printf("Enter the no.of strings:");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{	printf("Enter the string:");
		scanf("%s",p[i]);
	}
	for(j=1;j<n;j++)
	{	i=j-1;
		strcpy(temp,p[j]);
		while(i>=0 && strcmp(temp,p[i])<0)
		{	strcpy(p[i+1],p[i]);
			i--;
		}
		strcpy(p[i+1],temp);
	}
	printf("The sorted string:\n");
	for(i=0;i<n;i++)
	{	printf("%s\n",p[i]);
	}
	return 0;
}
