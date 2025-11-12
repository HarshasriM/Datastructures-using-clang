//wap to read the following details of 10 students and display all student names and roll no;whose overall CGPA is atleast 8?
#include<stdio.h>
struct student
{	char name[20];
	int roll_no;
	char gender[2];
	char branch[5];
	int marks[6];
	long mobile;
	float cgpa;
};
int main()
{	struct student stud[4];
	int i,j,k;
	float sum;
	for(i=0;i<4;i++)
	{	sum=0;
		printf("Enter the name:");
		scanf("%s",stud[i].name);
		printf("Enter the Roll_no:");
		scanf("%d",&stud[i].roll_no);
		printf("Enter the gender:");
		scanf("%s",stud[i].gender);
		printf("Enter the branch:");
		scanf("%s",stud[i].branch);
		for(j=0;j<6;j++)
		{	printf("Enter the marks of subject %d:",j+1);
			scanf("%d",&stud[i].marks[j]);
			k=stud[i].marks[j];
			if(k>90 && k<=100)
				sum+=10;
			else if(k>=80 && k<=90)
				sum+=9;
			else if(k>70 && k<=80)
				sum+=8;
			else if(k>60 && k<=70)
				sum+=7;
			else if(k>50 && k<=60)
				sum+=6;
			else
				sum+=0;
			
		}
		stud[i].cgpa=(sum/6);
		
	}
	printf("Details of students who got atleast 8 cgpa\n");
	for(i=0;i<4;i++)
	{	if((stud[i].cgpa)>=8)
		{	printf("******---------******");
			printf("\nStudent name:%s\n",stud[i].name);
			printf("\nStudent roll_no:%d\n",stud[i].roll_no);
			printf("\nStudent CGPA:%f\n",stud[i].cgpa);
		}
	}
	return 0;
}
		
		

