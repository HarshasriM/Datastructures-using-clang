#include<stdio.h>
/*int main()
{	float num1,num2,sum=0,*psum,*ptr1,*ptr2;
	ptr1=&num1;
	ptr2=&num2;
	printf("Enter the value:");
	scanf("%f",&num1);
	printf("Enter the value:");
	scanf("%f",&num2);
	*psum=*ptr1+*ptr2;
	printf("%.2f + %.2f = %.2f",*ptr1,*ptr2,*psum);
	return 0;
}*/
//cnvert float To integer
int main()
{	float num1,*ptr1;
	int *pnum;
	ptr1=&num1;
	printf("Enter the float value:");
	scanf("%f",&num1);
	*pnum=(int)*ptr1;
	printf("%d",*pnum);
	return 0;
}

	

	
