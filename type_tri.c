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
	{	if(a==b && b==c && c==a)
			printf("It is a equilateral triangle");
		else if(a==b || a==c || b==c)
			printf("It is a isosceles  triangle");
		else
			printf("It is a scalene triangle");
	}
	else
		printf("It is not a valid triangle");
}
