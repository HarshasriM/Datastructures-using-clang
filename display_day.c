#include<stdio.h>
int main()
{
	int day;
	printf("\nEnter the value of day from 1-7 :");
	scanf("%d",&day);
	switch(day)
	{	case 1 : printf("MONDAY");
			break;
		case 2 : printf("TUESDAY");
			break;
		case 3 : printf("WEDNESDAY");
			break;
		case 4 : printf("THURSDAY");
			break;
		case 5 : printf("FRIDAY");
			break;
		case 6 : printf("TUEDAY");
			break;
		case 7 : printf("SATURDAY");
			break;
		default: printf("Give input correctly");
			break;
	}
	return 0;
}
			
