#include<stdio.h>
int main()
{	int n,posi=0,nega=0,zero=0;
	char choice;
	printf("Do you want to start:");
	scanf("%c",&choice);
	
	while(1)
	{	if(choice=='y')
		{	printf("Enter the value:");
			scanf("%d",&n);
			if(n==-1)
				break;
			else if(n<0)
				nega++;
			else if(n==0)
				zero++;
			else
				posi++;
		}
		else
			break;
		
	}
	printf("negative : %d \n positive:%d\n zeros:%d\n",nega,posi,zero);
	return 0;
}
