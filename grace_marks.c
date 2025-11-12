#include<stdio.h>
int main()
{	int sub,class;
	printf("Enter the class he /she passed:");
	scanf("%d",&class);
	printf("Enter the subjects he failed:");
	scanf("%d",&sub);
	switch(class)
	{	
		case 1:
			if(sub<=3)
				printf("He gets grace is 5 marks per sub:%d",5*sub);
			else
				printf("He doesn't get any grace marks:");
			break;
		case 2:
			if(sub<=2)
				printf("He gets grace is 4 marks per sub:%d",4*sub);
			else
				printf("He doesn't get any grace marks:");
			break;
		case 3:
			if(sub<=1)
				printf("He gets grace is 5 marks per sub%d:",5*sub);
			else
				printf("He doesn't get any grace marks:");
			break;
		default:
			printf("Enter the correct class");
			break;
	}
	return 0;
}
		
