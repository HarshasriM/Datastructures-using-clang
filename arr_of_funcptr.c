//example program on array of pointers
#include<stdio.h>
int add(int,int);
int sub(int,int);
int mul(int,int);
int div(int,int);
int (*fp[4])(int,int);
int main()
{	int num1,num2,op,result;
	fp[0]=add;
	fp[1]=sub;
	fp[2]=mul;
	fp[3]=div;
	printf("Enter any two numbers:");
	scanf("%d,%d",&num1,&num2);
	do
	{	printf("1.Addition\n2.subtraction\n3.multiplication\n4.division\n5.Exit\n");
		printf("Enter the option:");
		scanf("%d",&op);
		if(op==5)
			break;
		else
		{result=(*fp[op-1])(num1,num2);
		printf("result:%d\n",result);
		}
	}while(1);
}

int add(int a,int b)
{	return(a+b);
}
int sub(int a,int b)
{	return(a-b);
}
int mul(int a,int b)
{	return(a*b);
}
int div(int a,int b)
{	return(a/b);
}

	
