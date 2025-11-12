#include<stdio.h>
struct largest
{	int a, b, c;
	int largest;
};
int main()
{	struct largest x={56,45,33};
	if(x.a>x.b && x.a>x.c)
		x.largest=x.a;
	else if(x.b>x.c && x.b>x.a)
		x.largest=x.b;
	else
		x.largest=x.c;
	printf("The largest among three is %d\n",x.largest);
	return 0;
}

