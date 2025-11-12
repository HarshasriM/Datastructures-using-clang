#include<stdio.h>
#include<stdlib.h>
struct node
{	char name[10];
	char id[7];
	struct node *next;
};
int main()
{	struct node *head=NULL,*newnode,*temp;
	int choice;
	label:	{	printf("Enter the choice to create node:");
			scanf("%d",&choice);
			printf("\n");
		};
	while(choice)
	{	newnode=(struct node*)malloc(sizeof(struct node));
		printf("Enter the name:");
		scanf("%s",newnode->name);
		printf("Enter the ID:");
		scanf("%s",newnode->id);
		printf("\n");
		newnode->next=NULL;
		if(head==0)
		{	head=newnode;
			temp=head;
		}
		else
		{	temp->next=newnode;
			temp=newnode;	
		}
		goto label;
	}
	printf("Name of a student:%s\n",head->name);
	temp=head;
	while(temp!=NULL)
	{	printf("The data stored in node is \n");
		printf("Name of a student:%s\n",temp->name);
		printf("ID of a student:%s\n",temp->id);
		temp=temp->next;
	}
	return 0;
}
	
			
	
