#include<stdio.h>
struct student
{	int roll_no;
	char name[20];
	int fee;
};
int main()
{	struct student stud;
	printf("Enter the roll_no:");
	scanf("%d",&stud.roll_no);
	printf("Enter the name:");
	scanf("%s",stud.name);
	printf("Enter the fee:");
	scanf("%d",&stud.fee);
	printf("\n****** details *****\n");
	printf("Roll_no:%d\n",stud.roll_no);
	printf("Name:%s\n",stud.name);
	printf("Fee:%d\n",stud.fee);
	return 0;
}

	
	

