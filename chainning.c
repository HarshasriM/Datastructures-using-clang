#include<stdio.h>
#include<stdlib.h>
#define MAX 10
struct node
{	int data;
	struct node *link;
};
struct node *ht[MAX];
void insert(int val)
{	int h;
	struct node *new,*temp;
	h=val%MAX;
	new = (struct node*)malloc(sizeof(struct node));
	new->data=val;
	new->link=NULL;
	temp=ht[h];
	if(ht[h]==NULL)
		ht[h]=new;
	else
	{	while(temp->link!=NULL)
		{	temp=temp->link;
		}
		temp->link=new;
	}
		
}
void display()
{	struct node *temp;
	for(int i=0;i<MAX;i++)
	{	temp=ht[i];
		while(temp!=NULL)
		{	printf("%d ",temp->data);
			temp=temp->link;
		}	
	}
}
struct node* search(int k)
{	struct node *temp;
	for(int i=0;i<MAX;i++)
	{	temp=ht[i];
		while(temp!=NULL)
		{	if(temp->data==k)
				return temp;
			temp=temp->link;
		}	
	}
	return NULL;
}
void deletion(int key)
{	struct node *temp,*del;
	temp=ht[key%MAX];
	if(temp->data==key && temp->link==NULL)
	{	free(temp);
		return;
	}
	while(temp!=NULL && temp->data!=key)
	{	del=temp;
		temp=temp->link;
	}
	if(temp!=NULL)
	{	del->link=temp->link;
		free(temp);
	}
	else
	{	printf("VAlue not found");
	}
	
	
}

void main()
{	
	int n,i,key,ch;
	struct node *temp;
	printf("Enter the number of elements in a array:");
	scanf("%d",&n);
	for(i=0;i<MAX;i++)
	{	ht[i]=NULL;
	}
	for(i=0;i<n;i++)
	{	printf("Enter the element:");
		scanf("%d",&key);
		insert(key);
	}
	do
	{	printf("1.display\n2.search\n3.deletion\n4.insert\nEnter your choice");
		scanf("%d",&ch);
		switch(ch)
		{	case 1:display();
				break;
			case 2:printf("Enter the key to search:");
				scanf("%d",&key);
				temp=search(key);
				if(temp!=NULL)
				{	printf("The search key %d is found",temp->data);
				}
				else
				{	printf("The search key  is not found");
				}
				break;
			case 3:printf("Enter the key to be deleted:");
				scanf("%d",&key);
				deletion(key);
				break;
			case 4:printf("Enter the key to be inserted:");
				scanf("%d",&key);
				insert(key);
				break;
		}
		printf("\nDo you want to continue:");
		scanf("%d",&ch);
	}while(ch==1);
}
			
	

	
