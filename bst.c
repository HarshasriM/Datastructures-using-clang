#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* left;
    struct node* right;
    struct node* parent;
};

struct node* createNode(int data) {
    struct node* newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    newNode->parent = NULL;
    return newNode;
}


struct node *insert(struct node* root,int data)
{
	if(root==NULL)
	{
		return createNode(data);
	}
	if(data < root->data)
	{
		root->left=insert(root->left,data);
		root->left->parent=root;
	}
	else if(data > root->data)
	{
		root->right=insert(root->right,data);
		root->right->parent=root;
	}
	return root;
}

void inorder(struct node* root)
{
	if(root!=NULL)
	{
		inorder(root->left);
		printf("%d \n",root->data);
		inorder(root->right);
	}
}


struct node* search(struct node *root,int key)
{
	struct node *x=root;
	while(x!=NULL && x->data!=key)
	{
		if (x->data>key)
				x=x->left;
		else
			x=x->right;
	}
	return x;
}

struct node* findMin(struct node* root) {
    while (root->left != NULL) {
        root = root->left;
    }
    return root;
}

struct node* findMax(struct node* root) {
    while (root->right != NULL) {
        root = root->right;
    }
    return root;
}

struct node* successor( struct node* node) {
    if (node->right != NULL) {
        return findMin(node->right);
    }
    
    struct node* y = node->parent;
    struct node* x=node;
    while (y != NULL &&y->right==x) {
        x = y;
        y = y->parent;
    }
    return y;
}

struct node* predecessor( struct node* node) {
    if (node->left != NULL) {
        return findMax(node->left);
    }
    struct node* y= node->parent;
    struct node* x=node;
    while (y != NULL &&  y->left==x) {
        x = y;
        y= y->parent;
    }
    return y;
}
struct node *deletion(struct node *root,int key)
{
	if(root==NULL)
		return root;
	if(key<root->data)
	{
		root->left=deletion(root->left,key);
	}
	else if(key>root->data)
	{
		root->right=deletion(root->right,key);
	}
	else{
		if(root->left==NULL && root->right==NULL)
		{
			free(root);
			root= NULL;
		}
		else if(root->left==NULL)
		{
			struct node *temp=root;
			root=root->right;
			free(temp);
			
		}
		else if(root->right==NULL)
		{
			struct node *temp=root;
			root=root->left;
			free(temp);
			
		}
		else if(root->left!=NULL && root->right!=NULL)
		{
			struct node* temp=findMin(root->right);
			root->data=temp->data;
			root->right=deletion(root->right,temp->data);
			
		}
}
return root;
}
int main() {
    struct node* root = NULL;
    int n,choice, data,min,max,key;
    while (1) {
        printf("1. Insert\n2.display\n3.search\n4.minimum\n5.maximum\n6.successor\n7.predeccessor\n8.deletion\n9.exit\n");
        
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("enter the number of nodes:");
				scanf("%d",&n);
				for(int i=0;i<n;i++)
				{
					printf("enter data %d:",i+1);
					scanf("%d",&data);
				 	root=insert(root,data);
				}
				

                break;
            case 2:printf("inorder is:");
				inorder(root);
				break;
			
            case 3:
                printf("Enter data to search: ");
                scanf("%d", &data);
                if (search(root, data) == NULL) {
                    printf("Data not found.\n");
                }
                else {
                    printf("Data found.\n");
                }
                break;
            case 4: min=findMin(root);
				printf("minimum node is:%d",min);
				break;
	    case 5: max=findMax(root);
	    		printf("maximum node is:%d",max);
				break;	
            case 6:
                printf("Enter data to find successor: ");
                scanf("%d", &data);
                struct node* node = search(root, data);
                if (node == NULL) {
                    printf("Data not found.\n");
                }
                else {
                    struct node* suc = successor(node);
                    if (suc == NULL) {
                        printf("No successor found.\n");
                    }
                    else {
                        printf("Successor of %d is %d.\n", data, suc->data);
                    }
                }
                break;
            case 7:
                printf("Enter data to find predecessor: ");
                scanf("%d", &data);
                node = search(root, data);
                if (node == NULL) {
                    printf("Data not found.\n");
                }
                else {
                    struct node* pre = predecessor(node);
                    if (pre == NULL) {
                        printf("No predecessor found.\n");
                    }
                    else {
                        printf("Predecessor of %d is %d.\n", data, pre->data);
                    }
                }
                break;
             case 8:printf("enter the key to be deleted:");
             		scanf("%d",&key);
             		root=deletion(root,key);
             		printf("deleted successfully");
             		break;
            case 9:
                exit(0);
            default:
                printf("Invalid choice.\n");
        }
    }
    return 0;
}

