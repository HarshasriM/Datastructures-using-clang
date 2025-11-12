#include<stdio.h>
int primeno(int,int);
int main()
{	int num,check,i=2;
	printf("Enter the prime number:");
	scanf("%d",&num);
	check=primeno(num,(i));//primeno(num,num-1)
	if(check==1)
		printf("%d,is a prime number",num);
	else
		printf("%d,is not a prime number",num);
}
int primeno(int n,int i)
{	if(i<n)//i==1
		return 1;
	else
	{	if(n%i==0)
		{	return 0;
		}
		else
		{	return primeno(n,(i+1));//primeno(n,i-1)
		}
	}
}

		
		
		
	
	

