//WAP to convert decimal number to binary
#include<stdio.h>
int main()
{	int n,bin=0,m=1,d,k;
	printf("Enter any decimal number");
	scanf("%d",&n);
	k=n;
	while(n>0)
	{	d=n%2;
		bin=bin+(d*m);
		m=m*10;
		n=n/2;
	}
	printf("%d",bin);
	printf("\n");
}
