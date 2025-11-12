#include<stdio.h>
#include<stdlib.h>
struct node
{	int data;
	struct node *next;
	struct node *prev;
};
struct node* create();
struct node* create_2();
void display(struct node *start);
struct node* insert_beg(struct node *start);
void insert_end(struct node *start);
void insert_anypos(struct node *start);
struct node* del_head(struct node *start);
struct node* del_tail(struct node *start);
struct node* del_b4_key(struct node *start,int k);
struct node* del_af_key(struct node *start,int k);
struct node* del_key(struct node *start,int k);
struct node* reverse(struct node *start);
int main()
{	struct node *head=0;
	int choice,r_key;
	printf("The Main Menu:\n1.create\n2.display\n3.insert_beg\n4.insert_end\n5.insert_anyposition\n6.detete_head\n7.del_tail\n8.del_b4_key\n9.del_af_key\n10.del_key\n11.reverse\n12.exit");
	label:
	{	printf("\nEnter your choice:");
		scanf("%d",&choice);
	}
	while(choice!=12)
	{	switch(choice)
		{	case 1: head=create();
				break;
			case 2: display(head);
				break;
			case 3: head=insert_beg(head);
				break;
			case 4: insert_end(head);
				break;
			case 5: insert_anypos(head);
				break;
			case 6: head=del_head(head);
				break;
			case 7: head=del_tail(head);
				break;
			case 8: printf("\nEnter the refernce key:");
				scanf("%d",&r_key);
				head=del_b4_key(head,r_key);
				break;
			case 9: printf("\nEnter the refernce key:");
				scanf("%d",&r_key);
				head=del_af_key(head,r_key);
				break;
			case 10: printf("\nEnter the refernce key:");
				scanf("%d",&r_key);
				head=del_key(head,r_key);
				break;
			case 11: head=reverse(head);
				break;
				
			
		}
		goto label;
	}
	return 0;
}
struct node* create()
{	struct node *newnode,*temp,*start=0;
	int choice;
	label:	{	printf("Enter the choice to create node:");
			scanf("%d",&choice);
			printf("\n");
		};
	while(choice)
	{	newnode=(struct node *)malloc(sizeof(struct node));
		printf("Enter the data:");
		scanf("%d",&newnode->data);
		newnode->next=0;
		newnode->prev=0;
		if(start==0)
		{	start=temp=newnode;
		}
		else
		{	temp->next=newnode;
			newnode->prev=temp;
			temp=newnode;
		}
		goto label;
	}
	return start;
}

void display(struct node *start)
{	struct node *temp;
	temp=start;
	while(temp!=0)
	{	printf("\nThe data stored in node is: ");	
		printf("%d",temp->data);
		temp=temp->next;
	}
}
struct node* create_2()
{	struct node *newnode,*temp,*start=0,*prev_node=0;
	int choice;
	label:	{	printf("Enter the choice to create node:");
			scanf("%d",&choice);
			printf("\n");
		};
	while(choice)
	{	newnode=(struct node *)malloc(sizeof(struct node));
		printf("Enter the data:");
		scanf("%d",&newnode->data);
		newnode->next=0;
		newnode->prev=prev_node;
		if(start==0)
		{	start=temp=newnode;
		}
		else
		{	temp->next=newnode;
			prev_node=temp;
			temp=newnode;
		}
		goto label;
	}
	return start;
}
struct node* insert_beg(struct node *start)
{	struct node *newnode;
	newnode=  (struct node*)malloc(sizeof(struct node));
	printf("Enter the data:");
	scanf("%d",&newnode->data);
	newnode->next=start;
	newnode->prev=0;
	start->prev=newnode;
	start=newnode;
	return start;
}
void insert_end(struct node *start)
{	struct node *temp,*newnode;
	newnode =  (struct node*)malloc(sizeof(struct node));
	printf("Enter the data:");
	scanf("%d",&newnode->data);
	newnode->next=0;
	temp=start;
	while(temp->next!=0)
	{	temp=temp->next;
	}
	temp->next=newnode;
	newnode->prev=temp;
}
void insert_anypos(struct node *start)
{	struct node *temp,*newnode;
	newnode =  (struct node*)malloc(sizeof(struct node));
	int num,pos;
	printf("Enter the data:");
	scanf("%d",&newnode->data);
	printf("Enter the position where you want to insert newnode:");
	scanf("%d",&pos);
	temp=start;
	for(int i=1;i<pos;i++)
	{	temp=temp->next;
	}
	newnode->next=temp;
	newnode->prev=temp->prev;
	temp->prev->next=newnode;
	temp->prev=newnode;
	
}
struct node* del_head(struct node *start)
{	struct node *temp=start;
	start->next->prev=0;
	start=start->next;
	temp->next=0;
	free(temp);
	return start;
	//display(start);
}
struct node* del_tail(struct node *start)
{	
	struct node *temp=start;
	if(temp->next==0)
	{	free(temp);
		return 0;
	}
	while(temp->next!=0)
	{	temp=temp->next;
	}
	temp->prev->next=0;
	temp->prev=0;
	free(temp);
	return start;
}
struct node* del_b4_key(struct node *start,int k)
{	struct node *temp=start,*ptr;
	while(temp->next->next->data!=k)
	{	temp=temp->next;
	}
	temp->next=temp->next->next;
	ptr=temp->next->prev;
	temp->next->prev=temp;
	free(ptr);
	return start;
}
struct node* del_af_key(struct node *start,int k)
{	struct node *temp=start,*ptr;
	if(temp->next==0)
	{	printf("Deletion is not possible\n");
		return start;
	}
	while(temp->data!=k)
	{	temp=temp->next;
	}
	ptr=temp->next;
	temp->next=temp->next->next;
	temp->next->prev=temp;
	free(ptr);
	return start;
}
struct node* del_key(struct node *start,int k)
{	struct node *temp=start;
	if(start->next==0)
	{	free(temp);
		return 0;
	
	}
	while(temp->next!=0)
	{	if(temp->data==k)
		{	break;
		}
		else
		{	temp=temp->next;
		}
	}
	if(temp->next==0)
	{	temp->prev->next=0;
		temp->prev=0;
		free(temp);
		return start;
	}
	temp->prev->next=temp->next;
	temp->next->prev=temp->prev;
	temp->prev=temp->next=0;
	free(temp);
	return start;
}
struct node* reverse(struct node *start)
{
	struct node *prev_node=0,*next_node=start,*curr_node=start;
	while(next_node!=0)
	{	next_node=next_node->next;
		curr_node->prev=next_node;
		curr_node->next=prev_node;
		prev_node=curr_node;
		curr_node=next_node;
	}
	return prev_node;
	
}	


	

		
