//calling the function using function pointer
#include<stdio.h>
float add(float,float);
float sub(float,float);
float (*fp)(float,float);
int main()
{	fp=add;
	printf("Addition:%.3f\n",(*fp)(5.2,5.2));
	fp=sub;
	printf("Subtraction:%.3f\n",(*fp)(5.4,5.2));
}
float add(float a,float b)
{	return (a+b);
}
float sub(float a,float b)
{	return(a-b);
}


