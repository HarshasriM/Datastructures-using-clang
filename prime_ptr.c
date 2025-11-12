#include<stdio.h>
int main()
{	int n ,*pnum=&n,i=2;
	printf("Enter the number:");
	scanf("%d",pnum);
	if(*pnum==1)
		printf("%d is neither prime nor composite",*pnum);
	else
	{	while(i<=*pnum-1)
		{	if(*pnum%i!=0)
				i++;
			else
			{	printf("%d is not a prime number",*pnum);
				break;
			}
		}
		if(i==*pnum)
			printf("%d is a prime number",*pnum);
	}
	return 0;
}
		 
	
