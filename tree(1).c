#include <stdio.h>
#include <stdlib.h>
struct node
{
	int data;
	struct node *left;
	struct node *right;
};
struct node *t=0;
struct node *create()
{
	struct node *root=(struct node *)malloc(sizeof(struct node));
	int c;
	printf("Enter the root node data:");
	scanf("%d",&c);
	if(c==-1)
		return 0;
	root->data=c;
	t=root;
	printf("Enter the left child node(-1 to exit)\n");
	root->left=create();
	printf("Enter the right child node(-1 to exit)\n");
	root->right=create();
	return root;
}
void inorder_display(struct node *root)
{
	if(root!=NULL)
	{
		inorder_display(root->left);
		printf("%d - ",root->data);
		inorder_display(root->right);	
	}
}
void preorder_display(struct node *root)
{
	if(root!=NULL)
	{
		printf("%d - ",root->data);
		preorder_display(root->left);
		preorder_display(root->right);	
	}
}
void postorder_display(struct node *root)
{
	if(root!=0)
	{
		postorder_display(root->left);
		postorder_display(root->right);
		printf("%d - ",root->data);
	}
}
struct node *search(struct node *root,int key)
{
	struct node *s;
	if(root!=0)
	{
		if(root->data==key)
			return root;
		s=search(root->left,key);
		if(s!=0)
			return s;
		s=search(root->right,key);
		if(s!=0)
			return s;
		return 0;
	}
}
void main()
{
	struct node *root=0;
	root=create();
	int ch,key;
	while(1)
	{
		printf("1:Inorder_Traversal\n2:Postorder_Traversal\n3:Preorder_Traversal\n4:Search\n0:exit\nEnter your choice:");
		scanf("%d",&ch);
		switch(ch)
		{
			case 1:	printf("The inorder display is:\n");
				inorder_display(root);
				printf("\n");
				break;
			case 2:	printf("The post order display is:\n");
				postorder_display(root);
				printf("\n");
				break;
			case 3:	printf("The pre order display is:\n");
				preorder_display(root);
				printf("\n");
				break;
			case 4:	printf("Enter the node data to search:");
				scanf("%d",&key);
				struct node *s=search(root,key);
				if(s==0)
					printf("Key is Not found \n");
				else
					printf("The key found at %p\n",s);
				break;
			case 0:
				printf("This is the end\n");
				return;
		}
	}
	free(root);
}
