#include<stdio.h>
int main()
{	int n,i,sum=0;
	printf("Enter the no.of terms:");
	scanf("%d",&n);
	i=1;
	while(i<=n)
	{	int p=1,j=1;
		while(j<=2)
		{	p=p*i;
			j++;
		}
		sum+=p;
		i++;
	}
	printf("\nThe sum of squares of %d natural numbers is :%d\n",n,sum);
	return 0;
}
