#include<stdio.h>
int main()
{	printf("1+(1/2)+(2/3)+...\n");
	float n,sum=1;
	printf("Enter the no.of terms :");
	scanf("%f",&n);
	float i=0;
	while(i<n)
	{	
		sum=sum+(i/(i+1));
		i++;
	}
	printf("The sum of given series:%.3f\n",sum);
	return 0;
}
