#include<stdio.h>
#include<stdlib.h>
struct node
{	int data;
	struct node *left;
	struct node *right;
};
struct node *root=0;
struct node* create()
{	struct node *new;
	int val,ch;
	printf("Enter the data :");
	scanf("%d",&val);
	if(val==-1)
		return 0;
	new=(struct node*)malloc(sizeof(struct node));
	new->data=val;
	new->right=new->left=0;
	printf("Enter the data for left child of %d\n",val);
	new->left=create();
	printf("Enter the data for right child of %d\n",val);
	new->right=create();
	return new;
}
void pre_order(struct node *parent)
{	if(parent==0)
		return;
	printf("%d ",parent->data);
	pre_order(parent->left);
	pre_order(parent->right);
}
void main()
{	root=create();
	printf("preorder of tree:");
	pre_order(root);
}
