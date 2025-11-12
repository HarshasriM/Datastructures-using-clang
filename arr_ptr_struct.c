#include<stdio.h>
#include<stdlib.h>
struct student
{	int roll_no;
	char name[20];
	int fee;
};
struct student *stud[2];
int main()
{	int i;
	for(i=0;i<2;i++)
	{	stud[i]=(struct student *)malloc(sizeof(struct student));
		printf("Enter the roll_no:");
		scanf("%d",&stud[i]->roll_no);
		printf("Enter the name:");
		scanf("%s",stud[i]->name);
		printf("Enter the fee:");
		scanf("%d",&stud[i]->fee);
	}
	for(i=0;i<2;i++)
	{	printf("\n****** details *****\n");
		printf("Roll_no:%d\n",stud[i]->roll_no);
		printf("Name:%s\n",stud[i]->name);
		printf("Fee:%d\n",stud[i]->fee);
	}
	return 0;
}

