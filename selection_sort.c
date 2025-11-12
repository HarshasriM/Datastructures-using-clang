#include<stdio.h>
int main()
{	int i,j,n,k,swap;
	int a[n];
	printf("Enter the no.of terms in array:");
	scanf("%d",&n);
	k=0;
	while(k<n)
	{	printf("Enter the element:");
		scanf("%d",&a[k]);
		k++;
	}
	for(i=0;i<n-1;i++)
	{	
		for(j=i+1;j<n;j++)
		{	if(a[i]>a[j])
			{	swap=a[i];
				a[i]=a[j];
				a[j]=swap;	
			}
		}		
	}
	for(i=0;i<n;i++)
	{	printf("%d,",a[i]);
	}
	return 0;
}

	
