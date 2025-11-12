#include<stdio.h>
struct student
{	int roll_no;
	char name[20];
	int fee;
};
int main()
{	struct student stud[3];
	int i;
	for(i=0;i<3;i++)
	{	printf("Enter the roll_no:");
		scanf("%d",&stud[i].roll_no);
		printf("Enter the name:");
		scanf("%s",stud[i].name);
		printf("Enter the fee:");
		scanf("%d",&stud[i].fee);	
	}
	for(i=0;i<3;i++)
	{
		printf("Roll_no:%d\n",stud[i].roll_no);
		printf("Name:%s\n",stud[i].name);
		printf("Fee:%d\n",stud[i].fee);
	}
	return 0;
}

