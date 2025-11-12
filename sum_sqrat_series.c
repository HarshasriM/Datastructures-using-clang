#include<stdio.h>
int main()
{	printf("1+(1/2^2)+(1/3^2)+...\n");
	float n,sum=0;
	printf("Enter the no.of terms :");
	scanf("%f",&n);
	float i=1;
	while(i<=n)
	{	float j=1,p=1;
		while(j<=2)
		{	p*=i;
			j++;
		}
		sum=sum+(1/p);
		i++;
	}
	printf("The sum of given series:%.3f\n",sum);
	return 0;
}
