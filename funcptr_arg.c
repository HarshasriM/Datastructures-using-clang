#include<stdio.h>
float add(float,float);
float sub(float,float);
float operate(float (*fp)(float,float),float,float);
int main()
{
	int result;
	result=operate(add,2,3);
	printf("Add:%d\n",result);
	result=operate(sub,3,2);
	printf("sub:%d\n",result);
	
}
float add(float a,float b)
{	return (a+b);
}
float sub(float a,float b)
{	return(a-b);
}
float operate(float(*fp)(float,float),float a,float b)
{	return((*fp)(a,b));
}



