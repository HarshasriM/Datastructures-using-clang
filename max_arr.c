#include<stdio.h>
int main()
{	int n;
	printf("Enter the width of the array:");
	scanf("%d",&n);
	int a[n],i;
	i=1;
	while(i<=n)
	{	printf("Enter the element");
		scanf("%d",&a[i]);
		i++;
	}
	int large=a[1];
	int j=1;
	while(j<=n)
	{	if(a[j]>large)
			large=a[j];
		j++;
	}
	printf("The maximum number in a array is:%d",large);
	return 0;
}
	


