#include<stdio.h>
int main()
{	int n,num;
	printf("Enter the width of the array:");
	scanf("%d",&n);
	printf("Enter the number:");
	scanf("%d",&num);
	int a[n],i,j,k;
	i=1,j=0;
	while(i<=num)
	{	if(num%i==0)
		{	a[j]=i;
			j++;
		}
		i++;
	}
	for(k=0;k<j;k++)
	{	printf("%d ",a[k]);
	}
	return 0;
}
			
	
