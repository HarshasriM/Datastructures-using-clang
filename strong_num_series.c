#include<stdio.h>
int main()
{	int m,n;
	printf("\nEnter the first num:");
	scanf("%d",&m);
	printf("\nEnter the second num:");
	scanf("%d",&n);
	printf("all strong numbers from %d to %d are:\n",m,n);
	while(m<=n)
	{	int temp=m,sum=0;
		while(temp>0)
		{	
			int d=temp%10;
			int fact=1,i=1;
			while(i<=d)
			{
				fact=fact*i;
				i=i+1;
			}
		sum=sum+fact;
		temp/=10;
		}
		if(sum==m && sum!=1)
		{	printf("\t%d",m); 
		}
		m+=1;
	}
	return 0;
}
		
		
		
			
		
		
	
