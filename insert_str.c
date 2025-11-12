#include<stdio.h>
#include<string.h>
int main()
{	char str[30],insert[20],new_str[100];
	int pos,j,k=0,l=0;
	printf("Enter the string:");
	scanf("%s",str);
	printf("\nEnter the string to insert:");
	scanf("%s",insert);
	printf("Enter the position:");
	scanf("%d",&pos);
	for(j=0;str[j]!='\0';j++)
	{	if(j==pos)
		{	while(insert[k]!='\0')
			{	new_str[l]=insert[k];
				k++;
				l++;
			}
		}
		new_str[l]=str[j];
		l++;
		
	}
	new_str[l]='\0';
	printf("%s",new_str);
	return 0;
}

		
	
	
	
