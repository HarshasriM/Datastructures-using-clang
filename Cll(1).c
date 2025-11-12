#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *link;
};
struct node *create()
{
	int n,i;
	printf("how many nodes u want to create:");
	scanf("%d",&n);
	struct node *h=(struct node*)malloc(sizeof(struct node));
	printf("enter the header data:");
	scanf("%d",&h->data);
	struct node *temp=h;
	if(n==1)
	{
		h->link=h;
		return h;
	}
	else
	{
		for(i=1;i<n;i++)
		{
			struct node *tail=(struct node*)malloc(sizeof(struct node));
			printf("enter the data:");
			scanf("%d",&tail->data);
			temp->link=tail;
			tail->link=h;
			temp=temp->link;
		
		}
		return h;	
	}
}
void display(struct node *h)
{

	struct node *temp=h;
	if(h==0)
	{
		printf("no cll");
	}
	else
	{
		while(temp->link!=h)
		{
			printf("%d\t",temp->data);
			temp=temp->link;
		}
		printf("%d",temp->data);
	}
}
struct node *search(struct node *h,int key )
{
	struct node *temp=h;
	while(temp->link!=h)
	{
		if(temp->data==key)
			return temp;
		temp=temp->link;	
	}
	if(temp->data==key)
		return temp;
	else
		return 0;	
}
struct node *b4_head(struct node *h,int r_key)
{
	struct node *a=(struct node*)malloc(sizeof(struct node));
	struct node *temp=h;
	a->data=r_key;
	a->link=h;
	if(h->link==h)
	{
		h->link=a;
		h=a;
		return a;
	}
	else
	{
		while(temp->link!=h)
		{
			temp=temp->link;
		}
		temp->link=a;
		h=a;
		return a;
	}	
}
struct node *a4_tail(struct node *h,int r_key)
{
	struct node *a=(struct node*)malloc(sizeof(struct node));
	struct node *temp=h;
	a->data=r_key;
	a->link=0;
	while(temp->link!=h)
	{
		temp=temp->link;
	}
	temp->link=a;
	a->link=h;
	return h;
}
struct node *b4_head(struct node *,int);
struct node *b4_given(struct node *h,int r_key,int key)
{
	struct node *a=(struct node*)malloc(sizeof(struct node));
	struct node *temp=h; 
	a->data=r_key;
	if(h->data==key)
	{
		return b4_head(h,r_key);
	}
	while(temp->link!=h)
	{
		if(temp->link->data==key)
		{
			a->link=temp->link;
			temp->link=a;
			return h;
		}
		temp=temp->link;
	}
}
struct node *a4_given(struct node *s,int r_key)
{
	struct node *a=(struct node *)malloc(sizeof(struct node));
	a->data=r_key;
	a->link=s->link;
	s->link=a;
}
struct node *head_del(struct node *h)
{
	struct node *temp=h;
	if(h->link==h)
	{	
		free(h);
		h=0;
	}
	else
	{
		while(temp->link!=h)
		{
			temp=temp->link;
		}
		temp->link=h->link;
		free(h);	
		h=temp->link;
		return h;
	}	
}
struct node *tail_del(struct node *h)
{
	struct node *temp=h;
	if(h->link==h)
	{
		free(h);
		h = NULL;
	}
	else
	{
		while(temp->link!=h)
		{
			if(temp->link->link==h)
			{
				free(temp->link);
				temp->link=h;
				return h;
			}
			temp=temp->link;
		}
	}	
}
struct node *head_del(struct node*);
struct node *b4_del(struct node *h,struct node *s)
{
	struct node *temp=h;
	struct node *y;
	if(h->link==h)
	{
		return head_del(h);
	}
	else if(h->link==s)
	{
		return head_del(h);
	}
	while(temp->link!=h)
	{
		if(temp->link->link==s)
		{
			y=temp->link;
			temp->link=s;
			free(y);
			return h;
		}
		temp=temp->link;
	}
	
}
struct node *tail_del(struct node *);
struct node *a4_del(struct node *h,struct node *s)
{
	struct node *temp=h;
	struct node *y;
	while(temp->link!=h)
	{
		if(temp==s)
		{
			y=s->link;
			s->link=y->link;
			free(y);
			return h;
		}
		temp=temp->link;
	}
	return tail_del(h);
}
struct node *head_del(struct node *);
struct node *given_del(struct node *h,struct node *s)
{
	struct node *temp=h;
	struct node *y;
	if(h==s)
	{
		return head_del(h);
	}
	while(temp->link!=h)
	{
		if(temp->link==s)
		{
			y=s;
			temp->link=s->link;
			free(y);
			return h;
		}
		temp=temp->link;
	}
}
void main()
{
	int ch,cho,key,r_key,c;
	struct node *head=0;
	struct node *s=0;
	head=create();
	do{
		printf("1.display\n2.search\n3.insertion\n4.deletion\nenter ur choice:");
		scanf("%d",&cho);
		switch(cho)
		{
			case 1:display(head);
				break;
			case 2:
				printf("enter the key to be searched:");
				scanf("%d",&key);
				s=search(head,key);
				if(s==0)
					printf("key is not found");
				else
					printf("key is found at %u",s);	
				break;
			case 3:
				printf("enter the key to be inserted:");
				scanf("%d",&r_key);
				printf("1.b4_head\n2.a4_given\n3.b4_given\n4.a4_given\nenter your choice:");
				scanf("%d",&cho);
				switch(cho)
				{
					case 1:head=b4_head(head,r_key);
						break;
					case 2:head=a4_tail(head,r_key);
						break;
					case 3:printf("enter key where the node to be inserted:");
						scanf("%d",&key);
						head=b4_given(head,r_key,key);
						break;
					case 4:
						printf("enter key where the node to be inserted:");
						scanf("%d",&key);
						s=search(head,key);
						if(s==0)
						{
							printf("cannot be inserted");
						}
						else
						{
							a4_given(s,r_key);
						}
						break;
				}
				break;
			case 4:
				printf("1.head_del\n2.tail_del\n3.b4_del\n4.a4_del\n5.given_del\nenter your choice:");
				scanf("%d",&c);
				switch(c)
				{
					case 1:
						head=head_del(head);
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
					case 5:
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
					}
				break;
		}
		printf("\ndo you want to continue:");
		scanf("%d",&ch);
	}while(ch==1);
}
