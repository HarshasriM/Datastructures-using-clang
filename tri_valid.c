#include<stdio.h>
void main()
{	int a,b,c;
	printf("Enter the length of first side:");
	scanf("%d",&a);
	printf("Enter the length of second side:");
	scanf("%d",&b);
	printf("Enter the length of third side:");
	scanf("%d",&c);
	if(a+b>c && a+c>b && b+c>a)
		printf("It is a valid triangle");
	else
		printf("It is not a valid triangle");
}
	
