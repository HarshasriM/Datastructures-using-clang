#include<stdio.h>
int main()
{	printf("1+(1/2)+(1/3)+...\n");
	float n,sum=0;
	printf("Enter the no.of terms :");
	scanf("%f",&n);
	float i=1;
	while(i<=n)
	{	sum=sum+(1/i);
		i++;
	}
	printf("The sum of given series:%.3f\n",sum);
	return 0;
}
	
	
