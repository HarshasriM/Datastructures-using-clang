//wap to print fibonacci sequence upto given threshold using recursion
#include<stdio.h>
int fibonacci(int n ,int t1,int t2);
void main()
{	int t1,t2,n;
	printf("Enter the threshold term:\n");
	scanf("%d",&n);
	t1=0;
	t2=1;
	printf("Fibonacci sequence upto %d th term:\n",n);
	printf("%d,%d",t1,t2);
	fibonacci(n,t1,t2);
}
int fibonacci( int n,int t1,int t2)
{	int t3=t1+t2;
	if(t3>n)
		return;
	printf("%d,",t3);
	t1=t2;
	t2=t3;
	fibonacci(n,t1,t2);
}

