#include<stdio.h>
int read_arr(int*,int);
int* reverse(int*,int);
int main()
{	int a[10],i,*k;
	read_arr( a,10);
	k=reverse(a,10);
	for(i=0;i<10;i++)
	{	printf("%d,",*(k+i));
	}
}
int read_arr(int b[],int c)
{	int i;
	for(i=0;i<c;i++)
	{	printf("\nEnter the element:");
		scanf("%d",(b+i));
	}
}
int* reverse(int b[],int c)
{	int temp,i;
	for(i=0;i<c/2;i++)
	{	temp=b[i];
		b[i]=b[c-i-1];
		b[c-i-1]=temp;
	}
	return b;
}



