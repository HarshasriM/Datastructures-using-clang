//by swaping bubble sort is done,increasing order
#include<stdio.h>
int main()
{	int i,j,n,k,swap,key;
	printf("Enter the no.of terms in array:");
	scanf("%d",&n);
	int a[n];
	k=0;
	while(k<n)
	{	printf("Enter the element:");
		scanf("%d",&a[k]);
		k++;
	}
	/*for(i=0;i<n;i++)
	{	for(j=i+1;j<n;j++)
			if(a[i]>a[j])
			{	swap=a[i];
				a[i]=a[j];
				a[j]=swap;
				
			}
	}*/
	for(i=0;i<n;i++)
	{	for(j=0;j<n-i-1;j++)
		{	if(a[j]>a[j+1])
			{	swap=a[j];
				a[j]=a[j+1];
				a[j+1]=swap;
			}
		}
	}
			
	printf("The sorted array is:\n");
	int l=0;
	while(l<n)
	{	printf("%d,",a[l]);
		l++;
	}
	return 0;
	
}
		
