#include<stdio.h>
#include<math.h>
int main()
{	int num;
	printf("Enter any number");
	scanf("%d",&num);
	int m=num;
	int k=num,a=0;
	while(k!=0)
	{	k=k/10;//to calculate no.of digits
		a=a+1;
	}
	int sum=0;
	while(num>0)
	{	int d=num%10;
		int i=1,p=1;
		while(i<=a)//to calculate power
		{	p=p*d;
			i=i+1;
		}
		sum=sum+p;
		num=num/10;
	}
	if(m==sum && sum!=1)
	{	printf("given number is a armstrong number");
	}
	else
	{	printf("given number is a not a armstrong number");
	}
}
	
		
	
	
