#include<stdio.h>
#include<stdlib.h>
struct node
{	struct node *parent;
	struct node *left;
	struct node *right;
	int data;
};
struct node *root=0;
struct node* create();
struct node* inorder(struct node *r,int k);
struct node* insert(int k);
void pre_order(struct node *parent);
void in_order(struct node *parent);
void post_order(struct node *parent);
int main()
{	int c;
	struct node *hold;
	root=create();
	printf("\nDo you want to create child nodes:");
	scanf("%d",&c);
	do
	{	
		hold=create();
		if(hold==0)
		{	printf("\nWe cant create node for given node\n");
		}
		printf("\nDo you want to continue:");
		scanf("%d",&c);
	}while(c==1);
	if(c==0)
	{	pre_order(root);
		printf("\n");
		post_order(root);
		printf("\n");
		in_order(root);
		printf("\n");
	}
	return 0;
}
struct node *insert(int k)
{	
	struct node *new;
	new=(struct node *)malloc(sizeof(struct node));
	new->data=k;
	new->left=new->right=0;
	return new;
}
struct node* create()
{	struct node *t,*temp;
	int val,key,ch;
	if(root==0)
	{	t=(struct node*)malloc(sizeof(struct node));
		printf("\nEnter the node value:");
		scanf("%d",&t->data);
		t->left=t->right=t->parent=0;
		return t;
	}
	printf("\nEnter the node data for which you want to add:");
	scanf("%d",&val);
	temp=inorder(root,val);
	if(temp!=0 && (temp->left==0||temp->right==0))
	{	printf("\nEnter the child node value:");
		scanf("%d",&key);
		if(temp->left==0 && temp->right!=0)
		{	temp->left=insert(key);
			temp->left->parent=temp;
		}
		else if(temp->left!=0 && temp->right==0)
		{	temp->right=insert(key);
			temp->right->parent=temp;
		}
		else 
		{	printf("\nEnter the choice:");
			scanf("%d",&ch);
			switch(ch)
			{	case 1: temp->left=insert(key);
					temp->left->parent=temp;
					break;
				case 2: temp->right=insert(key);
					temp->right->parent=temp; 
					break;
			}
		}
		return temp;
	}
	else
	{	return 0;
	}
			
}
struct node *inorder(struct node *r,int k)
{	
	if(r->data==k)
	{	return r;
	}
	return inorder(r->left,k);
	return inorder(r->right,k);
}
void post_order(struct node *parent)
{	if(parent==0)
		return;
	post_order(parent->left);
	post_order(parent->right);
	printf("%d ",parent->data);
}
void in_order(struct node *parent)
{	if(parent==0)
		return;
	in_order(parent->left);
	printf("%d ",parent->data);
	in_order(parent->right);
}
void pre_order(struct node *parent)
{	if(parent==0)
		return;
	printf("%d ",parent->data);
	pre_order(parent->left);
	pre_order(parent->right);
}	
