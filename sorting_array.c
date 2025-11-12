//insertion_sort
#include<stdio.h>
int main()
{	int i,j,n,k,key;
	int a[n];
	printf("Enter the no.of terms in array:");
	scanf("%d",&n);
	k=1;
	while(k<=n)
	{	printf("Enter the element:");
		scanf("%d",&a[k]);
		k++;
	}
	for(j=2;j<=n;j++)
	{	i=j-1;
		key=a[j];
		while((i>0) && (a[i]>key))
		{	a[i+1]=a[i];
			i=i-1;
		}
		a[i+1]=key;
	}
	printf("The sorted array is:\n");
	int l=1;
	while(l<=n)
	{	printf("%d,",a[l]);
		l++;
	}
	return 0;
	
}
	
