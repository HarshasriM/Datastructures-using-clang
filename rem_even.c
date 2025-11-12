#include<stdio.h>
int main()
{	int n,i,j,k,l;
	printf("Enter the width of the array:");
	scanf("%d",&n);
	int a_1[n],a_2[n];
	i=1;
	while(i<=n)
	{	printf("Enter the element:");
		scanf("%d",&a_1[i]);
		i++;
	}
	j=1,k=1;
	while(j<=n)
	{	if(a_1[j]%2!=0)
		{	a_2[k]=a_1[j];
			k++;
		}
		j++;
	}
	l=1;
	while(l<k)
	{	printf("%d ",a_2[l]);
		l++;
	}
	return 0;
}	
