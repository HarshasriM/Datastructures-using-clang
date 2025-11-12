#include<stdio.h>
#include<stdlib.h>
struct node
{	struct node *parent;
	struct node *left;
	int data;
	struct node *right;
};
struct node *root=NULL;
void create(struct node *r)
{	int val;
	struct node *new,*temp=r;
	new=(struct node*)malloc(sizeof(struct node));
	printf("Enter the data:");
	scanf("%d",&val);
	if(r==NULL)
	{	new->data=val;
		new->parent=new->left=new->right=NULL;
		root=new;
		temp=new;
	}
	else
	{	new->data=val;
		new->left=new->right=NULL;
		while(temp!=NULL)
		{	if(temp->data>=val)
			{	
				if(temp->left==NULL)
				{	temp->left=new;
					new->parent=temp;
					/*new->data=val;
					new->left=new->right=NULL;*/
					break;
				}
				temp=temp->left;
				
			}
			else if(temp->data<=val)
			{	
				if(temp->right==NULL)
				{	temp->right=new;
					new->parent=temp;
					/*new->data=val;
					new->left=new->right=NULL;*/
					break;
				}
				temp=temp->right;
			}
			
		}
	}
	printf("\nDo you want to continue:");
	scanf("%d",&val);
	if(val!=1)
		return;
	create(root);
}
void inorder(struct node *r)
{	if(r!=NULL)
	{	inorder(r->left);
		printf("%d\t",r->data);
		inorder(r->right);
	}
}
struct node* minimum(struct node *r)
{	while(r->left!=0)
	{	r=r->left;
	}
	return r;
}
struct node* maximum(struct node *r)
{	while(r->right!=0)
	{	r=r->right;
	}
	return r;
}
struct node *search(struct node *r,int key)
{	while(r!=NULL && r->data!=key)
	{	if(r->data>key)
			r=r->left;
		else if(r->data<key)
			r=r->right;
	}
	return r;
}
struct node *successor(struct node *z)
{	struct node *y,*x;
	if(z->right!=NULL)
	{	return minimum(z->right);
	}
	y=z->parent;
	x=z;
	while(y!=NULL && y->right==x)
	{	x=y;
		y=y->parent;
	}
	return y;
}
struct node* predecessor(struct node *z)
{	struct node *y,*x;
	if(z->left!=NULL)
	{	return maximum(z->left);
	}
	y=z->parent;
	x=z;
	while(y!=NULL && y->left==x)
	{	x=y;
		y=y->parent;
	}
	return y;
}
struct node* insertion(struct node *r,struct node *z)
{	struct node *x=r,*y=0;
	while(x!=NULL)
	{	y=x;
		if(x->data<z->data)
			x=x->right;
		else
			x=x->left;
	}
	z->parent=y;
	if(y==0)
	{	r=z;
		return r;
	}
	if(z->data<y->data)
		y->left=z;
	else
		y->right=z;
	return r;
}	
void transplant(struct node *r,struct node *u,struct node *v)
{	if(u->parent==NULL)
	{	root=v;
	}
	else if(u->parent->left==u)
	{	u->parent->left=v;
	}
	else
	{	u->parent->right=v;
	}
	if(v!=NULL)
	{	v->parent=u->parent;
	}
}
struct node * deletion(struct node *r,struct node *z)
{	struct node *y;
	if(z->left==NULL && z->right==NULL)
	{	if(z->parent->left==z)
			z->parent->left=0;
		else
			z->parent->right=0;
		free(z);
	}
	if(z->left==NULL)
	{	transplant(r,z,z->right);
		
	}
	else if(z->right==NULL)
	{	transplant(r,z,z->left);
		
	}
	else
	{	y=successor(z);//minimum(z->right);
		if(y!=z->right)
		{	transplant(r,y,y->right);
			y->right=z->right;
			y->parent=z;
			y->parent->right=y;
			y->right->parent=y;
		}
		y->left=z->left;
		z->left->parent=y;
		transplant(r,z,y);
	}
	return r;
}
			
void main()
{	create(root);
	int ch;
	struct node *temp,*flag;
	do
	{	printf("1.display\n2.maximum\n3.minimum\n4.search\n5.successor\n6.predecessor\n7.insertion\n8.deletion\nEnter your choice:");
		scanf("%d",&ch);
		switch(ch)
		{	case 1: printf("The elments in a tree:\n");
				inorder(root);
				break;
			case 2:temp=maximum(root);
				printf("\nThe maximum value is :%d\n",temp->data);
				break;
			case 3:temp=minimum(root);
				printf("\nThe minimum value is :%d\n",temp->data);
				break;
			case 4:temp=search(root,95);
				if(temp!=0)
					printf("Search key is found");
				else
					printf("Search key is not found");
				break;
			case 5:printf("Enter the element for which to find successor:");
				scanf("%d",&ch);
				temp=search(root,ch);
				if(temp!=0)
				{	flag=successor(temp);
					if(flag!=NULL)
						printf("The successor of the %d is %d",ch,flag->data);
					else
						printf("There is no successor for %d",ch);
				}
				else
				{	printf("The element is not found");
				}
				break;
			case 6:printf("Enter the element for which to find predeessor:");
				scanf("%d",&ch);
				temp=search(root,ch);
				if(temp!=0)
				{	flag=predecessor(temp);
					if(flag!=NULL)
						printf("The predecssor of the %d is %d",ch,flag->data);
					else
						printf("There is no predecessor for %d",ch);
				}
				else
				{	printf("The element is not found");
				}
				break;
			case 7:temp=(struct node *)malloc(sizeof(struct node));
				temp->left=temp->right=temp->parent=0;
				printf("\nEnter the node value to insert:");
				scanf("%d",&temp->data);
				root=insertion(root,temp);
				break;
			case 8:printf("\nEnter the node value to delete:");
				scanf("%d",&ch);
				temp=search(root,ch);
				if(temp!=0)
				{	root=deletion(root,temp);
				}
				else
				{	printf("The element was not found");
				}
				break;
		}
		printf("\nDo you want to continue:");
		scanf("%d",&ch);
	}while(ch==1);

}



			
