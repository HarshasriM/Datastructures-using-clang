#include<stdio.h>
struct DOB
{	int month;
	int day;
	int year;
};
struct student
{	int roll;
	char name[20];
	struct DOB date;
};
int main()
{	struct student stud;
	printf("Enter the roll:");
	scanf("%d",&stud.roll);
	printf("Enter the name:");
	scanf("%s",stud.name);
	printf("Enter the DOB:");
	scanf("%d %d%d",&stud.date.day,&stud.date.month,&stud.date.year);
	printf("**** Details****");
	printf("Roll:%d\n",stud.roll);
	printf("Name:%s\n",stud.name);
	printf("DOB:%d-%d-%d\n",stud.date.day,stud.date.month,stud.date.year);
	return 0;
}



