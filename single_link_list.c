#include<stdio.h>
#include<stdlib.h>
struct node
{	int data;
	struct node *next;
};
struct node* create();
void display(struct node *start);
void search(struct node *start);
struct node* insert_beg(struct node *start);
void insert_end(struct node *start);
void insert_after(struct node *start);
void insert_before(struct node *start);
struct node* delete_beg(struct node *start);
void delete_end(struct node *start);
void delete_given(struct node *start);
struct node* reverse(struct node *start);
int main()
{	struct node *head=NULL;
	printf("The Main Menu:\n 1.create\n2.display\n3.search\n4.insert_beg\n5.insert_end\n6.insert_before\n7.insert_after\n8.delete_beg\n9.delete_end\n10.delete_given\n11.reverse\n12.exit\n");
	int choice;
	label:{	printf("Enter the choice:");
		scanf("%d",&choice);
	      }
	while(choice!=12)
	{
		switch(choice)
		{
			case 1:head=create();
				break;
			case 2:display(head);
				break;
			case 3:search(head);
				break;
			case 4:head=insert_beg(head);
				break;
			case 5:insert_end(head);
				break;
			case 6:insert_before(head);
				break;
			case 7:insert_after(head);
				break;
			case 8:head=delete_beg(head);
				break;
			case 9:delete_end(head);
				break;
			case 10:delete_given(head);
				break;
			case 11:head=reverse(head);
				break;
		}
		goto label;
	}
		
}
struct node * create()
{	struct node *newnode,*temp,*start=0;
	int i,n;
	printf("Enter the number of nodes :");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{	newnode=(struct node *)malloc(sizeof(struct node));
		printf("Enter the data:");
		scanf("%d",&newnode->data);
		newnode->next=NULL;
	
		if(start==0)
		{	start=newnode;
			temp=start;
		}
		else
		{	temp->next=newnode;
			temp=newnode;
		}
	}
	return start;
}
void  display(struct node *start)
{	struct node *temp=start;
	while(temp!=0)
	{	printf("The data is : %d\n",temp->data);
		temp=temp->next;
	}
}
int count(struct node *start)
{	struct node *temp=start;
	if(start==0)
	{	return 0;
	}
	int count=1;
	while(temp!=0)
	{	temp=temp->next;
		count++;
	}
	return count;
}
void search(struct node *start)
{	int d,flag=0;
	struct node *hold;
	printf("Enter the data you want to search:");
	scanf("%d",&d);
	hold=start;
	while(hold!=0)
	{	if(hold->data==d)
		{	printf("The searching data is found\n");
			flag=1;
			break;
		}
		else
		{	hold=hold->next;
		}
	}
	if(flag==0)
		printf("The searching data is not found\n");
}	
struct node* insert_beg(struct node *start)
{	struct node *newnode;
	int num;
	printf("\n Enter the data : ");
	scanf("%d", &num);
	newnode = (struct node *)malloc(sizeof(struct node));
	newnode->next=start;
	newnode->data=num;
	start=newnode;
	return start;
}
void insert_end(struct node *start)
{	struct node *newnode,*hold;
	int num;
	printf("\n Enter the data : ");
	scanf("%d", &num);
	newnode = (struct node *)malloc(sizeof(struct node));
	hold=start;
	while(hold->next!=0)
	{	hold=hold->next;
	}
	hold->next=newnode;
	newnode->next=0;
	newnode->data=num;
}
void insert_after(struct node *start)
{	struct node *newnode,*hold;
	int num,pos,node_count;
	printf("Enter the position where you want to insert :");
	scanf("%d",&pos);
	node_count=count(start);
	if(pos>node_count)
	{	printf("Invalid position");
	}
	else
	{	hold=start;
		printf("\n Enter the data : ");
		scanf("%d", &num);
		newnode = (struct node *)malloc(sizeof(struct node));
		int i=1;
		while(i<pos)
		{	hold=hold->next;
			i++;
		}
		newnode->data=num;
		newnode->next=hold->next;
		hold->next=newnode;
	}
}
void insert_before(struct node *start)
{	struct node *newnode,*hold;
	int num,pos,node_count;
	printf("Enter the position where you want to insert :");
	scanf("%d",&pos);
	node_count=count(start);
	if(pos>node_count)
	{	printf("Invalid position");
	}
	else
	{	hold=start;
		printf("\n Enter the data : ");
		scanf("%d", &num);
		newnode = (struct node *)malloc(sizeof(struct node));
		int i=1;
		while(i<pos-1)
		{	hold=hold->next;
			i++;
		}
		newnode->data=num;
		newnode->next=hold->next;
		hold->next=newnode;
	}
}
struct node* delete_beg(struct node *start)
{	struct node *temp=start;
	start=start->next;
	free(temp);
	return start;
}	
void delete_end(struct node *start)
{	struct node *temp=start,*pre_node;
	while(temp->next!=0)
	{	pre_node=temp;
		temp=temp->next;	
	}
	pre_node->next=0;
	free(temp);
}
void delete_given(struct node *start)	
{	struct node *temp=start,*free_node;
	int pos,node_count,i=1;
	node_count=count(start);
	printf("Enter the position:");
	scanf("%d",&pos);
	if(pos>node_count)
	{	printf("Invalid position");
	}
	else
	{	while(i<pos-1)
		{	temp=temp->next;
			i++;
		}
		free_node=temp->next;
		temp->next=free_node->next;
		free(free_node);
	}
}
struct node* reverse(struct node *start)
{	struct node *pre_node=0,*current_node=start,*next_node=start;
	while(next_node!=0)
	{	next_node=next_node->next;
		current_node->next=pre_node;
		pre_node=current_node;
		current_node=next_node;
	}
	start=pre_node;
	return start;
}

	
	
		
