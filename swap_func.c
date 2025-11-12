#include<stdio.h>
void swap(int *p,int *q);
void main()
{	int a=10,b=3;
	swap(&a,&b);
	printf("a=%d,b=%d",a,b);
}
void swap(int *p,int *q)
{	int temp;
	temp=*p;
	*p=*q;
	*q=temp;
}

