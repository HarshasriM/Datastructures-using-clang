#include<stdio.h>
int main()
{	int n,rev=0;
	int k=n;
	printf("\nEnter the number:");
	scanf("%d",&n);
	while(n>0)
	{	int d=n%10;
		rev=(rev*10)+d;
		n=n/10;
	}
	int num=0;
	while(rev>0)
	{	int digit=rev%10;
		switch(digit)
		{	case 0:printf(" ZERO ");
				break;
			case 1:printf(" one ");
				break;
			case 2:printf(" TWO ");
				break;
			case 3:printf(" THREE ");
				break;
			case 4:printf(" FOUR");
				break;
			case 5:printf(" FIVE ");
				break;
			case 6:printf(" SIX ");
				break;
			case 7:printf(" SEVEN ");
				break;
			case 8:printf(" EIGHT ");
				break;
			case 9:printf(" NINE ");
				break;
		}
		num=(num*10)+digit;
		rev/=10;
	}
	return 0;
}
		
		
