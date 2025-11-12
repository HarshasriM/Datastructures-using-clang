#include<stdio.h>
struct student
{	int roll_no;
	char name[20];
	int fee;
};
int main()
{	struct student stud={1,"harsh",4500},*ptr;
	ptr=&stud;
	printf("**** detailes****");
	printf("Roll_no:%d\n",ptr->roll_no);
	printf("Name:%s\n",ptr->name);
	printf("Fee:%d\n",ptr->fee);
	return 0;
}

