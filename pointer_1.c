//generative adversal network
#include<stdio.h>
/*void main()
{	int a=300;
	char *p=&a;
	printf("%d\n",*p);
	p++;
	printf("%d\n",*p);
	p++;
	printf("%d\n",*p);
}*/
void main()
{	int a[5]={10,20,30,40,50,},i;
	int *p=a;
	for(i=0;i<5;i++)
	{	printf("%d\n",*p);
		p++;
	}
	for(i=0;i<5;i++)
	{	printf("%d\n",*a);
		printf("%d\n",*(a+1));
	}
	for(i=0;i<5;i++)
	{
		printf("%d\n",*(a+i));
	}
	for(i=0;i<5;i++)
	{	printf("%d\n",*p);
		p=p+2;
	}

}



