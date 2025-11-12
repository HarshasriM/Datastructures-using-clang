#include<stdio.h>
int swap(int p,int q);
int main()
{	int a=10,b=3;
	swap(a,b);
	//printf("a=%d,b=%d",a,b);
}
int swap(int p,int q)
{	int temp;
	temp=p;
	p=q;
	q=temp;
	printf("a=%d,b=%d",p,q);
}
