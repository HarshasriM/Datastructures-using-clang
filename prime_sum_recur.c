#include<stdio.h>
int primeno(int,int);
int main()
{	int l,u,check,sum=0,i;
	printf("Enter the lower limit:");
	scanf("%d",&l);
	printf("Enter the upper limit:");
	scanf("%d",&u);
	for(i=l;i<=u;i++)
	{	check=primeno(i,i-1);
		if(check==1)
			sum+=i;
	}
	printf("The sum of prime numbers from %d to %d is : %d",l,u,sum);
}
		
int primeno(int n,int num)
{	 if(num==1)
		return 1;
	else
	{	if(n%num==0)
			return 0;
		else
		{	return primeno(n,num-1);
		}
	}
}
