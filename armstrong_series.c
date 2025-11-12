#include<stdio.h>
int main()
{	int m,n;
	printf("\nEnter the first num:");
	scanf("%d",&m);
	printf("\nEnter the second num:");
	scanf("%d",&n);
	printf("all armstrong numbers from %d to %d are:\n",m,n);
	while(m<=n)
	{	int temp=m;
		int sum=0,c=0,var=m;
		while(var!=0)
		{	var=var/10;
			c=c+1;
		}
		while(temp>0)
		{	int d=temp%10;
			int i=1,p=1;
			while(i<=c)
			{	p=p*d;
				i=i+1;
			}
			sum=sum+p;
			temp=temp/10;
		}
		if(sum==m && sum!=1)
		{	printf("\t%d",m);
		}
		m+=1;
	}
	return 0;
}
			
		
