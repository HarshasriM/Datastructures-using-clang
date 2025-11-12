#include<stdio.h>
int main()
{	int n;
	printf("Enter the width of the array:");
	scanf("%d",&n);
	int a[n],i;
	i=0;
	while(i<n)
	{	printf("Enter the element");
		scanf("%d",&a[i]);
		i++;
	}
	int large=a[0];
	int j=0,large_pos=0;
	while(j<n)
	{	if(a[j]>large)
		{	large=a[j];
			large_pos=j;
		}
		j++;
	}
	int small=a[0];
	int k=0,small_pos=0;
	while(k<n)
	{	if(a[k]<small)
		{	small=a[k];
			small_pos=k;
		}
		k++;
	}
	printf("%d",small_pos);
	//swaping of max min
	int temp=a[large_pos];
	a[large_pos]=a[small_pos];
	a[small_pos]=temp;
	//printing
	printf("After swaping max and min,the array is");
	for(int m=0;m<n;m++)
	{	printf("%d",a[m]);
	}
	return 0;
}

