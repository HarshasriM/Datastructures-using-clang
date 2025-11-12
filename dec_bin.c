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

//dec_oct
	int oct=0,t=1,digit;
	while(k>0)
	{	digit=k%8;
		oct=oct+(digit*t);
		t=t*10;
		k=k/8;
	}
	printf("%d",oct);
	return 0;
}
		
		
		
		
	

