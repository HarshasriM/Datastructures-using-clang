#include<stdio.h>
#include<stdlib.h>
struct node
{	int data;
	struct node *prev;
	struct node *link;
};
struct node* create();
void display(struct node *h);
int search(struct node *h , int k);
struct node* b4_head(struct node *h,int k);
struct node* after_tail(struct node *h,int k);
struct node* b4_r_key(struct node *h,int k,int key);
struct node* af_r_key(struct node *h,int k,int key);
struct node* del_head(struct node *h);
struct node* del_tail(struct node *h);
struct node* b4_node_del(struct node *h,int k);
struct node* af_node_del(struct node *h,int k);
struct node* del_key(struct node *h,int k);
struct node* reverse(struct node *start);
int main()
{	struct node *head=0;
	int ch,s,r_key,key;
	head=create();
	do
	{	
		printf("\n1.Display\n2.search\n3.Insertion\n4.Deletion\nEnter your choice:");
		scanf("%d",&ch);
		switch(ch)
		{	case 1: if(head==0)
				{	printf("\nThe list is empty");
					break;
				}
				display(head);
				break;
			case 2: if(head==0)
				{	printf("\nThe list is empty");
					break;
				}
				printf("\nEnter the reference key to search:");
				scanf("%d",&r_key);
				s=search(head,r_key);
				if(s==0)
					printf("\nThe element was not found.");
				else
					printf("\nThe element was  found.");
				break;
			case 3:
				printf("\ndispalying options of insertion:\n1.B4 Header\n2.After tail\n3.B4 givenkey\n4.After given key\nEnter your choice:");
				scanf("%d",&ch);
				printf("\nEnter the key to be added:");
				scanf("%d",&key);
				switch(ch)
				{	case 1: head=b4_head(head,key);
						break;
					case 2: head=after_tail(head,key);
						break;
					case 3: if(head==0)
						{	printf("The list is empty");
							break;
						}
						printf("\nEnter the key of post node:");
						scanf("%d",&r_key);
						head=b4_r_key(head,key,r_key);
						break;
					case 4: if(head==0)
						{	printf("The list is empty");
							break;
						}
						
						printf("\nEnter the key of post node:");
						scanf("%d",&r_key);
						head=af_r_key(head,key,r_key);
						break;
				}
				break;
			case 4:
				printf("\n1.Header_Deletion\n2.Tail_deletion\n3.Given_key_Deletion\n4.B4_givenkey\n5.af_givenkey\nEnter your choice:");
				 scanf("%d",&ch);
				 switch(ch)
				 {
				 	case 1: if(head==0)
				 		{	printf("\nThe list is Empty");
				 			break;
				 		}
				 		head=del_head(head);
				 		break;
				 	case 2: if(head==0)
				 		{	printf("\nThe list is Empty");
				 			break;
				 		}
				 		head=del_tail(head);
				 		break; 
				 	case 3: printf("\nEnter the key of post node:");
						scanf("%d",&r_key);
				 		head = del_key(head,r_key);
				 		break;
				 	case 4: if(head==0)
				 		{	printf("\nThe list is Empty");
				 			break;
				 		}
				 		if(head->data==r_key)
				 		{	printf("Deletion is not possible");
				 			break;
				 		}
				 		printf("\nEnter the key of post node:");
						scanf("%d",&r_key);
						head=b4_node_del(head,r_key);
				 		
				 		break;
				 	case 5: if(head==0)
				 		{	printf("\nThe list is Empty");
				 			break;
				 		}
				 		printf("\nEnter the key of post node:");
						scanf("%d",&r_key);
						head=af_node_del(head,r_key);
				 		break;
				}
				break;
		}
		//head=reverse(head);
		//display(head);
		printf("\nDo you want to continue:");
		scanf("%d",&ch);
	}while(ch==1);
}
struct node* create()
{
	struct node *h,*t,*temp;//h-head,t-tail
	int ind;
	//creating the linked list by creating node
	h=(struct node *)malloc(sizeof(struct node));
	printf("\nEnter the Header data:");
	scanf("%d",&h->data);
	h->prev=0;
	h->link=h;
	temp=h;
	while(1)
	{	printf("\ndo you want to create next node(1:Yes 0:No):");
		scanf("%d",&ind);
		if(ind==1)
		{	t=(struct node *)malloc(sizeof(struct node));
			printf("\nEnter the data:");
			scanf("%d",&t->data);
			t->link=h;
			t->prev=temp;
			temp->link=t;
			temp=temp->link;//temp=t;
		}
		else
		{	h->prev=t;
			return h;
		}
		
	}
}
void display(struct node *h)
{
	struct node *temp=h;
	printf("\nElements of single LL:\n");
	while(temp->link!=h)
	{	printf("%d\t",temp->data);
		temp=temp->link;
	}
	printf("%d\t",temp->data);
}
int search(struct node *h , int k)
{	struct node *temp=h;
	while(temp->link!=h)
	{	if(temp->data==k)
		{	return 1;
		}
		temp=temp->link;
	}
	if(temp->data==k)
	{	return 1;
	}
	return 0;
}
struct node* b4_head(struct node *h,int k)
{
	struct node *new,*temp=h;
	new = (struct node *)malloc(sizeof(struct node));
	new->data=k;
	new->link=h;
	new->prev=h->prev;
	h->prev=new;
	while(temp->link!=h)
	{	temp=temp->link;
	}
	temp->link=new;
	return new;
}
struct node* after_tail(struct node *h,int k)
{	struct node *new,*temp=h;
	if(h==0)
	{	return b4_head(h,k);
	}
	new = (struct node *)malloc(sizeof(struct node));
	new->data=k;
	new->link=h;
	while(temp->link!=h)
	{	temp=temp->link;
	}
	new->prev=temp;
	temp->link=new;
	h->prev=new;
	return h;
}
struct node* b4_r_key(struct node *h,int k,int key)
{	struct node *temp=h,*new;
	new = (struct node *)malloc(sizeof(struct node));
	new->data=k;
	if(h->data==k)
	{	return b4_head(h,k);
	}
	while(temp->link!=h)
	{	if(temp->data==key)
		{	break;
		}
		temp=temp->link;
	
	}
	new->link=temp;
	new->prev=temp->prev;
	temp->prev->link=new;
	temp->prev=new;
	return h;
}
struct node* af_r_key(struct node *h,int k,int key)
{
	struct node *temp=h,*new;
	new = (struct node *)malloc(sizeof(struct node));
	new->data=k;
	/*if(h->data==k)
	{	return b4_head(h,k);
	}*/
	while(temp->link!=h)
	{	if(temp->data==key)
		{	break;
		}
		temp=temp->link;
	
	}
	if(temp->link==h)
	{	return(after_tail(h,k));
	}
	new->link=temp->link;
	new->prev=temp;
	temp->link->prev=new;
	temp->link=new;
	return h;
}
struct node* del_head(struct node *h)
{	struct node *temp=h,*hold;
	if(h->link==h)
	{	return 0;
	}
	while(temp->link!=h)
	{	temp=temp->link;
	}
	hold=h->link;
	temp->link=h->link;
	h->link->prev=temp;
	h->link=h->prev=0;
	free(h);
	return hold;
}
struct node* del_tail(struct node *h)
{	struct node *temp=h;
	if(h->link==h)
	{	return 0;
	}
	while(temp->link!=h)
	{	temp=temp->link;
	}
	temp->prev->link=h;
	h->prev=temp->prev;
	temp->prev=temp->link=0;
	free(temp);
	return h;

}	
struct node* b4_node_del(struct node *h,int k)
{
	struct node *temp=h,*ptr;
	if(temp->data==k)
	{	return del_tail(h);
	}
	while(temp->link->link->data!=k)
	{	temp=temp->link;
	}
	ptr=temp->link;
	temp->link=temp->link->link;
	temp->link->prev=temp;
	ptr->link=ptr->prev=0;
	free(ptr);
	return h;	
}
struct node* af_node_del(struct node *h,int k)
{
	struct node *temp=h,*ptr;
	while(temp->link!=h)
	{	if(temp->data==k)
		{	break;
		}
		temp=temp->link;
	}
	if(temp->link==h)
	{	
		return del_head(h);
	}
	ptr=temp->link;
	temp->link=temp->link->link;
	temp->link->prev=temp;
	ptr->link=ptr->prev=0;
	free(ptr);
	return h;
	
}	
struct node* del_key(struct node *h,int k)
{	struct node *temp=h,*ptr;
	if(temp->data==k)
	{	return del_head(h);
	}
	while(temp->link!=h)
	{	if(temp->link->data==k)
		{	break;
		}
		temp=temp->link;
	}
	if(temp->link==h && temp->data==k)
	{	return del_tail(h);
	}
	ptr=temp->link;
	temp->link=temp->link->link;
	temp->link->prev=temp;
	ptr->link=ptr->prev=0;
	free(ptr);
	return h;
}
struct node* reverse(struct node *start)
{
	
	
}	

	
	

	

	
	


