#include<stdio.h>
int main()
{	printf("1+(x/1!)+(x^2/2!)+...\n");
	int n,i,j,x;
	float fact,sum=1;
	printf("Enter the no.of terms:");
	scanf("%d",&n);
	printf("Enter the x value:");
	scanf("%d",&x);
	i=1;
	while(i<=n)
	{	fact=1,j=1;
		while(j<=i)
		{	fact*=j;
			j++;
		}
		int p=1;
		for(int k=1;k<=i;k++)
		{	p=p*x;
		}
		sum+=(p/fact);
		i++;
	}
	printf("Sum of the series:%.2f\n",sum);
	return 0;
}
			
				
