#include<stdio.h>
#include<stdlib.h>
struct node 
{	struct node *parent;
	struct node *left;
	int data;
	struct node *right;
};
struct node *create();
void insert_left(struct node *root2);
void insert_right(struct node *root2);
void post_order(struct node *parent);
void pre_order(struct node *parent);
void in_order(struct node *parent);
int main()
{	struct node *root1=0;
	root1=create(root1);
	int ch,key;
	do 
	{		printf("1.insert\n 2.dispaly");
			scanf("%d",&ch);
			switch(ch)
			{	case 1:printf("The options are : 1.left \n 2.right \n 3.both \n Enter the choice:");
					scanf("%d",&ch);
					switch(ch)
					{	case 1 : insert_left(root1);
							break;
						case 2 : insert_right(root1);
								break;
						case 3 : insert_left(root1);
						 	  insert_right(root1);
								break;
					}
					break;
				case 2:
					printf("The options are : \n 1.pre_order \n 2.in_order \n 3.post_order");
					printf("\nEnter the choice of traversal:");
					scanf("%d",&ch);
					switch(ch)
					{	case 1:pre_order(root1);
							break;
						case 2:in_order(root1);
							break;
						case 3:post_order(root1);
							break;
					}
					break;
			}
		printf("\nDo you want to continue:");
		scanf("%d",&ch);
	}while(ch==1);			 
	return 0;
}
struct node *create()
{	int ch;
	struct node *new,*root;
	root=(struct node *)malloc(sizeof(struct node));
	printf("\nEnter the root node value:");
	scanf("%d",&root->data);
	root->parent=0;
	return root;
}	
void insert_left(struct node *root2)
{	root2->left=create();
}
void insert_right(struct node *root2)
{	root2->right=create();
}
void post_order(struct node *parent)
{	if(parent==0)
		return;
	post_order(parent->left);
	post_order(parent->right);
	printf("%d",parent->data);
}
void pre_order(struct node *parent)
{	if(parent==0)
		return;
	printf("%d",parent->data);
	pre_order(parent->left);
	pre_order(parent->right);
}
void in_order(struct node *parent)
{	if(parent==0)
		return;
	in_order(parent->left);
	printf("%d",parent->data);
	in_order(parent->right);
}

