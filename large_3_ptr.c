#include<stdio.h>
int main()
{	
	int a,b,c,*pa=&a,*pb=&b,*pc=&c;
	printf("Enter the value :");
	scanf("%d",&a);//pa
	printf("Enter the value :");
	scanf("%d",pb);//&b
	printf("Enter the value :");
	scanf("%d",&c);//pc
	if(*pa>*pb && *pa>*pc)
		printf("%d is greatest",a);
	else if(*pb>*pc)
		printf("%d is greatest",b);
	else
		printf("%d is greatest",c);
	return 0;
}

