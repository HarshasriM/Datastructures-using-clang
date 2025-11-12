#include<stdio.h>
struct complex
{	int real;
	int img;
};
int main()
{	struct complex var1,var2,sum,sub;
	int option;
	do
	{	printf("Enter the option 1 to 5");
		scanf("%d",&option);
		switch(option)
		{	case 1:
				printf("Enter the real part:");
				scanf("%d",&var1.real);
				printf("Enter the imaginary part:");
				scanf("%d",&var1.img);
				printf("Enter the real part:");
				scanf("%d",&var2.real);
				printf("Enter the imaginary part:");
				scanf("%d",&var2.img);
				break;
			case 2:
				printf("complex:%d+i%d\n",var1.real,var1.img);
				printf("complex:%d+i%d\n",var2.real,var2.img);
				break;
			case 3:
				sum.real=var1.real+var2.real;
				sum.img=var1.img+var2.img;
				printf("The sum is %d+i%d\n",sum.real,sum.img);
				break;
			case 4:
				sub.real=var1.real-var2.real;
				sub.img=var1.img-var2.img;
				printf("The sub is %d+i%d\n",sub.real,sub.img);
				break;
			default:
				break;
		}
	}while(option!=5);
	return 0;
}

			
			

