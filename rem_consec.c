#include<stdio.h>
int main()
{	char str[20];
	int i,j,n,n1;
	printf("Enter the string:");
	scanf("%s",str);
	for(n=0;str[n]!='\0';n++)
	n1=0;
	for(i=0;i<n;)
	{	if(str[i]==str[i+1])
		{	/*shift all characters*/
			for(j=i;j<n;j++)
			{	str[j]=str[j+1];
			}
			n1++;
		}
		else
		{	i++;
		}
		n=n-n1;
	}
	printf("String after removing character :%s\n",str);
	return 0;
}
	
			
		
	
