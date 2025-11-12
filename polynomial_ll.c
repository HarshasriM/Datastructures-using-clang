#include<stdio.h>
#include<stdlib.h>
struct node 
{	int coeff;
	int exp;
	struct node *link;
};

struct node* create(struct node *h);
void display(struct node *h);
struct node* add(struct node *h1,struct node *h2);
struct node * insert(int ex,int c,struct node *h);
int main()
{	struct node *head1=0,*head2=0,*head3=0;
	head1=create(head1);
	head2=create(head2);
	head3=add(head1,head2);
	display(head3);
	return 0;
}
struct node* create(struct node *h)
{	
	int ch,ex,co;
	do
	{	
		printf("Enter the coefficient:");
		scanf("%d",&co);
		printf("Enter the degree:");
		scanf("%d",&ex);
		h=insert(ex,co,h);
		printf("Do you want to continue:");
		scanf("%d",&ch);
	}while(ch==1);
	return h;
}
struct node * insert(int ex,int c,struct node *h)
{		struct node *new,*temp=h;
		new=(struct node*)malloc(sizeof(struct node));
		new->coeff=c;
		new->exp=ex;
		new->link=0;
		if(h==0 || new->exp > h->exp)
		{	new->link=h;
			h=new;
		}
		else
		{	temp=h;
			while(temp->link!=0 && temp->link->exp > new->exp)
			{	temp=temp->link;
			}
			temp->link=new;
		}
		return h;
}
void display(struct node *h)
{	if(h==0)
	{	printf("No Polynomial");
	}
	while(h)
	{	printf("%dX^%d",h->coeff,h->exp);
		h=h->link;
		if(h!=0)
		{	printf("+");
		}
	}
}
struct node* add(struct node *h1,struct node *h2)
{	struct node *h3=0;
	while(h1!=0 && h2!=0)
	{	if(h1->exp==h1->exp)
		{	h3=insert(h1->exp,(h1->coeff+h2->coeff),h3);
			h1=h1->link;
			h2=h2->link;
		}
		else if(h1->exp>h2->exp)
		{	h3=insert(h1->exp,h1->coeff,h3);
			h1=h1->link;
		}
		else if(h1->exp<h2->exp)
		{	h3=insert(h2->exp,h2->coeff,h3);
			h2=h2->link;
		}
	}
	if(h1==0)
	{	while(h2!=0)
		{	h3=insert(h2->exp,h2->coeff,h3);
		}
	}
	if(h2==0)
	{	while(h1!=0)
		{	h3=insert(h1->exp,h1->coeff,h3);
		}
	}
	return h3;
}


	
