#include<stdio.h>
#include<stdlib.h>
//creating user defined datatype
struct node
{	int data;
	struct node *link;
};
//function definition of all used functions
struct node* create();
void display(struct node *h);
struct node* search(struct node *h,int k);
struct node* b4_head(struct node *h,int k);
struct node* af_tail(struct node *h,int k);
struct node* b4_ref_key(struct node *h,int k,int r_key);
void af_ref_key(struct node *s,int k);
struct node* head_del(struct node *h);
struct node* tail_del(struct node *h);
struct node* del_r_key(struct node *s,struct node *h);
struct node* b4_node_del(struct node *h,struct node *s);
void af_node_del(struct node *s);
//main function
void main()
{	struct node *head=0,*s=0;
	int ch,key,r_key;		//r_key-reference key
	head=create();
	do
	{	
		printf("\n1.Display\n2.search\n3.Insertion\n4.Deletion\nEnter your choice:");
		scanf("%d",&ch);
		switch(ch)
		{	case 1: if(head==0)
				{	printf("The list is empty");
					break;
				}
				display(head);
				break;
			case 2: 
				printf("\nEnter the key to be search:");
				scanf("%d",&key);
				s=search(head,key);
				if(s==0)
					printf("\nThe search element : %d is not found in the single linked list\n",key);
				else
					printf("\nThe search element : %d is found at %u\n",key,s);
				break;
			case 3:
				printf("\ndispalying options of insertion:\n1.B4 Header\n2.After tail\n3.B4 givenkey\n4.After given key\nEnter your choice:");
				scanf("%d",&ch);
				printf("\nEnter the key to be added:");
				scanf("%d",&key);
				switch(ch)
				{
					case 1: head=b4_head(head,key);
						break;
					case 2: head=af_tail(head,key);
						break;
					case 3:  
						if(head==0)
						{	printf("The list is empty");
							break;
						}
						printf("\nEnter the key of post node:");
						scanf("%d",&r_key);
						s=search(head,r_key);
						if(s==0)
						{	printf("\nThe reference key: %d is not found in the single ll\n",r_key);
							break;
						}
						head=b4_ref_key(head,key,r_key);
						break;
					case 4: if(head==0)
						{	printf("The list is empty");
							break;
						}
						printf("\nEnter the key of post node:");
						scanf("%d",&r_key);
						s=search(head,r_key);
						if(s==0)
						{	printf("\nThe reference key: %d is not found in the single ll\n",r_key);
							break;
						}
						af_ref_key(s,r_key);
						break;
				}
				break;
			
			 case 4:  printf("\n1.Header_Deletion\n2.Tail_deletion\n3.Given_key_Deletion\n4.B4_givenkey\n5.af_givenkey\nEnter your choice:");
				 scanf("%d",&ch);
				 switch(ch)
				 {	
				 	case 1: if(head==0)
				 		{	printf("The list is empty");
				 			break;
				 		}
				 		head = head_del(head);
				 		break;
				 	case 2: if(head==0)
				 		{	printf("The list is empty");
				 			break;
				 		}
				 		head = tail_del(head);
				 		break;
				 	case 3: if(head==0)
				 		{	printf("The list is empty");
				 			break;
				 		}
				 		printf("\nEnter the reference key:");
						scanf("%d",&r_key);
						s=search(head,r_key);
						if(s==0)
						{	printf("\nThe del key: %d is not found in the single ll\n",r_key);
							break;
						}
				 		head = del_r_key(s,head);
				 		
				 		break;
				 	case 4:if(head==0)
				 		{	printf("The list is empty");
				 			break;
				 		}
				 		printf("\nEnter the reference key:");
						scanf("%d",&r_key);
						if(r_key==head->data)
						{	printf("\nThe deletion won't possible as it is header node.\n");
							break;
						}
						s=search(head,r_key);
						if(s==0)
						{	printf("\nThe del key: %d is not found in the single ll.\n",r_key);
							break;
						}
						head=b4_node_del(head,s);
				 		break;
				 	case 5:	if(head==0)
				 		{	printf("The list is empty");
				 			break;
				 		}
				 		printf("\nEnter the reference key:");
						scanf("%d",&r_key);
						if(head->link==0)
						{	printf("The deletion would not be possible");
							break;
						}
						s=search(head,r_key);
						if(s->link==0)
						{	printf("The deletion is not possible");
							break;
						}
						if(s==0)
						{	printf("\nThe del key: %d is not found in the single ll.\n",r_key);
							break;
						}
						af_node_del(s);
				 		break;
				 }
				 break;
				 		
			}
		printf("\nDo you want to continue (1:Yes , 0:No):");
		scanf("%d",&ch);
		
	}while(ch==1);
}
struct node* create()
{	struct node *h,*t,*temp;//h-head,t-tail
	int ind;
	//creating the linked list by creating node
	h=(struct node *)malloc(sizeof(struct node));
	printf("\nEnter the Header data:");
	scanf("%d",&h->data);
	h->link=0;
	temp=h;
	while(1)
	{	printf("\ndo you want to create next node(1:Yes 0:No):");
		scanf("%d",&ind);
		if(ind==1)
		{	t=(struct node *)malloc(sizeof(struct node));
			printf("\nEnter the data:");
			scanf("%d",&t->data);
			t->link=0;
			temp->link=t;
			temp=temp->link;//temp=t;
		}
		else
		{	return h;
		}
		
	}
	
	
}
void display(struct node *h)
{	//here we are not changing address of head as its address is in main function
	printf("\nElements of single LL:\n");
	while(h)
	{	printf("%d\t",h->data);
		h=h->link;
	}
}
struct node* search(struct node *h,int k)
{	while(h!=0)
	{	if(h->data==k)
		{	return h;
		}
		h=h->link;
	}
	return h;//return NULL;
}
struct node* b4_head(struct node *h,int k)
{	struct node *new;
	new = (struct node*)malloc(sizeof(struct node));
	new->data=k;
	new->link=h;
	return new;
}
struct node* af_tail(struct node *h,int k)
{
	struct node *new,*temp=h;
	new = (struct node*)malloc(sizeof(struct node));
	new->data=k;
	new->link=0;
	while(temp)
	{
		if(temp->link==0)
		{	temp->link=new;
			return h;
		}
		temp=temp->link;
		
	}
	return new;
}
struct node* b4_ref_key(struct node *h,int k,int r_key)
{	
	struct node *new,*t=h;
	new = (struct node *)malloc(sizeof(struct node));
	new->data=k;
	new->link=0;
	if(h->data==r_key)
	{	new->link=h;
		return new;
	}
	while(t->link)
	{	if(t->link->data==r_key)
		{	new->link=t->link;
			t->link=new;
			return h;
		}
		t=t->link;
	}
}
void af_ref_key(struct node *s,int k)
{	
	struct node *new;
	new = (struct node *)malloc(sizeof(struct node));
	new->data=k;
	new->link=s->link;
	s->link=new;
}
struct node* head_del(struct node *h)
{	struct node *temp=h;
	h=h->link;
	temp->link=0;
	free(temp);
	return h;
}
struct node* tail_del(struct node *h)
{	struct node *temp=h;
	if(temp->link==0)//h->link==0
	{	free(temp);//free(h);return 0;
		h=0;
		return h;
	}
	else
	{	while(temp->link->link!=0)//temp->link->link;
		{	temp=temp->link;
		}
		free(temp->link);
		temp->link=0;
	}
	return h;

}
struct node* del_r_key(struct node *s,struct node *h)
{	struct node *temp=h;
	if(h==s)
	{	return head_del(h);
	}
	while(temp->link!=s)
	{	temp=temp->link;
	}
	temp->link=s->link;
	s->link=0;
	free(s);
	return h;
}
struct node* b4_node_del(struct node *h,struct node *s)
{	struct node *temp=h;
	if(h->link==s)
	{	
		return head_del(h);
	}
	
	while(temp->link->link!=s)
	{	
		temp=temp->link;
	}
	temp->link->link=0;
	free(temp->link);
	temp->link=s;
	return h;
}
void af_node_del(struct node *s)
{	
	struct node *temp;	
	temp=s->link;
	s->link=s->link->link;
	temp->link=0;
	free(temp);
}
	
	
	

	
	
		
	
	
		
	
	
