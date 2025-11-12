#include<stdio.h>
#include<stdlib.h>

struct node
{
	int data;
	struct node *prev;
	struct node *nxt;
};

struct node *create()
{
	int choice;
	struct node*h=(struct node*)malloc(sizeof(struct node));
	struct node*temp=h;
	printf("enter the header data:");
	scanf("%d",&h->data);
	h->prev=0;
	h->nxt=0;
	while(1)
	{
		printf("enter 0:stop,1:continue::");
		scanf("%d",&choice);
		if(choice==1)
		{
			struct node*tail=(struct node*)malloc(sizeof(struct node));
			printf("enter the data:");
			scanf("%d",&tail->data);
			tail->prev=0;
			tail->nxt=0;
			temp->nxt=tail;
			tail->prev=temp;
			temp=temp->nxt;
			
		}
		else
			return h;
	}		 	
}

void display(struct node *h)
{
	while(h)
	{
		printf("%d\t",h->data);
		h=h->nxt;
	}
}
//somewhat mistaken
struct node *search(struct node *h,int key)
{
	while(h)
	{
		if(h->data==key)
			return h;
		h=h->nxt;
	}
	return 0;
}
struct node *b4_head(struct node *h,int r_key)
{
	struct node *a=(struct node *)malloc(sizeof(struct node));
	a->data=r_key;
	a->prev=0;
	a->nxt=0;
	a->nxt=h;
	return a;
	
}
struct node *a4_tail(struct node *h,int r_key)
{
	struct node *temp=h;
	struct node *a=(struct node*)malloc(sizeof(struct node));
	a->data=r_key;
	a->prev=0;
	a->nxt=0;
	while(temp)
	{
		if(temp->nxt==0)
		{	temp->nxt=a;
			a->prev=temp;
			return h;
		}
		temp=temp->nxt;	
	}
}
struct node *b4_head(struct node*,int);
struct node *b4_given(struct node*h,struct node *s,int r_key)
{
	struct node *a=(struct node*)malloc(sizeof(struct node));
	a->data=r_key;
	a->prev=0;
	a->nxt=0;
	a->nxt=s;
	s->prev->nxt=a;
	a->prev=s->prev;
	s->prev=a;	
}
struct node *a4_given(struct node *s,int r_key)
{
	struct node *a=(struct node*)malloc(sizeof(struct node));
	a->data=r_key;
	a->prev=0;
	a->nxt=0;
	a->prev=s->nxt->prev;
	a->nxt=s->nxt;
	s->nxt->prev=a;
	s->nxt=a;
}
struct node *head_del(struct node*h )
{
	struct node *temp=h;
	h=temp->nxt;
	//temp->nxt->prev=0;
	temp->nxt=0;
	free(temp);
	return h;
}
//for single node doesnt work
struct node *tail_del(struct node *h)
{
	struct node *temp=h;
	
	while(temp)
	{
		if(temp->nxt->nxt==0)
		{
			free(temp->nxt);
			temp->nxt=0;
			return h;
		}
		temp=temp->nxt;
	}
}
struct node *head_del(struct node *);
struct node *b4_del(struct node *h,struct node *s)
{
	struct node *temp=h;
	struct node *y;
	if(h==s)
	{
		return head_del(h);
	}
	while(temp)
	{
		if(temp->nxt->nxt==s)
		{
			y=temp->nxt;
			temp->nxt=y->nxt;
			s->prev=temp;
			y->prev=0;
			y->nxt=0;
			free(y);
			return h;
		}
		temp=temp->nxt;
	}
}
struct node *head_del(struct node*);
struct node *a4_del(struct node *h,struct node *s)
{
	struct node *y;
	struct node *temp=h;
	if(h==s)
	{
		return head_del(h);
	}
	while(temp)
	{
		if(temp->nxt==s)
		{
			y=s->nxt;
			s->nxt=y->nxt;
			y->nxt->prev=s;
			y->nxt=0;
			y->prev=0;
			free(y);
			return h;
		}
		temp=temp->nxt;
	}
}
void main()
{
	int ch,cho,key,i,r_key,c;
	struct node *head=0;
	struct node *s=0;
	head=create();
	do{
		printf("1.display\n2.searching\n3.insertion\n4.deletion\nEnter your choice:");
		scanf("%d",&cho);
		switch(cho)
		{
			case 1:display(head);
					break;
			case 2:{
				printf("enter key to search:");
				scanf("%d",&key);
				s=search(head,key);
				if(s==0)
				{
					printf("entered key is not found");
				}
				else		
					printf("key is found at %u",s);
				break;}
			case 3:
				printf("enter key to be inserted:");
				scanf("%d",&r_key);
				printf("1.b4_head\n2.a4_tail\n3.b4_given\n4.a4_given\nenter your choice:");
				scanf("%d",&cho);
				switch(cho)
				{
					case 1:
						head=b4_head(head,r_key);
						break;
					case 2:
						head=a4_tail(head,r_key);
						break;
					case 3:
						printf("enter the key where to be inserted:");
						scanf("%d",&key);
						s=search(head,key);
						if(s==0)
						{
							printf("cannot be inserted");
						}
						
						b4_given(head,s,r_key);
						break;
					case 4:
						printf("enter the key where to be inserted:");
						scanf("%d",&key);
						s=search(head,key);
						if(s==0)
						{
							printf("cannot be inserted");
						}
						a4_given(s,r_key);
						break;
				}
				break;
			case 4:
				printf("1.head_del\n2.tail_head\n3.b4_del\n4.a4_del\nenter ur choice:");		
				scanf("%d",&c);
				switch(c)
				{
					case 1:head=head_del(head);
						break;
					case 2:
						head=tail_del(head);
						break;
					case 3:
						printf("enter the key to be deleted:");
						scanf("%d",&key);
						s=search(head,key);
						if(s==0)
						{
							printf("key not found");
						}
						else
							head=b4_del(head,s);
						break;
					case 4:
						printf("enter the key to be deleted:");
						scanf("%d",&key);
						s=search(head,key);
						if(s==0)
						{
							printf("key not found");
						}
						else
							head=a4_del(head,s);
					
						break;
					/* case 5:
						printf("enter the key to be deleted:");
						scanf("%d",&key);
						s=search(head,key);
						if(s==0)
						{
							printf("key not found");
						}
						else
							head=given_del(head,s);
						break;
						break;*/
				}	
		}
		printf("\nenter 0:stop,1:continue::");
		scanf("%d",&ch);
	}while(ch==1);
}
