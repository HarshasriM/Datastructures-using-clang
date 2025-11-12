//wap to print prime numbers upto given number
#include<stdio.h>
int main()
{	int j=2,n,i;
	printf("\nEnter the second num:");
	scanf("%d",&n);
	printf("all prime numbers from %d to %d are:\n",j,n);
	while(j<=n)
	{	int i=1;
		int count=0;
		while(i<=j)
		{	if(j%i==0)
			{	count+=1;
			}	
			i+=1;
		}
		if(count==2)
		{	printf("\t%d",j);
		}
		j+=1;
	}
	printf("\n");
	return 0;
}
