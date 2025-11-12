#include<stdio.h>
int main()
{	double radius,area=0;
	double *pradius=&radius,*parea=&area;
	printf("\nEnter the radius:");
	scanf("%lf",&radius);
	*parea=(3.14* *pradius* *pradius);
	printf("Area of the circle of radius %.3lf is : %.3lf",*pradius,*parea);
	return 0;
}

	
	
