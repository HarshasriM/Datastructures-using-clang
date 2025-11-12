#include<stdio.h>
#include<stdlib.h>
struct node
{
	int key;
	struct node *left;
	struct node *right;
	struct node *p;
};
struct node * create(void);
struct node * insert(struct node *, struct node *);
void inorder(struct node *);
struct node * minimum(struct node *);
struct node *search(struct node *, int);
struct node *successor(struct node *);
struct node *Trasplantation(struct node *, struct node *, struct node *);
struct node *delete(struct node *, struct node *);
void display(struct node *);
void main()
{
	int ch,s_key;
	struct node *root=NULL;
	struct node *z=NULL;
	struct node *y=NULL;
	root = create();
	inorder(root);
	do
	{
		printf("\n 1. MAX\n2. MIN\n3. Search\n4. Successor\n5. Predecessor\n 6. Insertion \n7.Deletion\n8.Display\n Please Enter Ur choice:");
		scanf("%d", &ch);
		switch(ch)
		{
			case 1: printf("\nMinimum key in the BST:%d",minimum(root)->key);
				break;
			
			case 2: break;
			
			case 3: printf("\nEnter element to be search:");
				scanf("%d", &s_key);
				z=search(root,s_key);
				if(z==0)
					printf("\nKey NOT Found.");
				else 	printf("\nKey Found:%d.", z->key);
				break;
			
			case 4: printf("\nEnter element for which want find successor:");
				scanf("%d", &s_key);
				z=search(root,s_key);
				if(z==0)
				{
					printf("\nKey NOT Found.");
					break;
				}
				y=successor(z);
				if(y==0)
					printf("\nNO Successor Found.");
				else 	printf("\nSuccessor Found:%d.", y->key);
				break;
			
			case 5: break;
			
			case 6: z=(struct node *)malloc(sizeof(struct node));
				printf("\nEnter key for node:");
				scanf("%d", &z->key);
				z->p=NULL;
				z->left=NULL;
				z->right=NULL; 
				root = insert(root, z);
				break;
			
			case 7: printf("\nEnter element to be deleted:");
				scanf("%d", &s_key);
				z=search(root,s_key);
				if(z==0)
				{
					printf("\nKey NOT Found.");
					break;
				}
				root=delete(root, z);
				break;
				
			case 8: display(root);
		}
		printf("\nU want to continue(1: continue 0: Exit):");
		scanf("%d", &ch);
	}while(ch==1);
}
struct node * create(void)
{
	int ind;
	struct node *r;
	struct node *z=(struct node *)malloc(sizeof(struct node));
	printf("\nEnter key for root:");
	scanf("%d", &z->key);
	z->p=NULL;
	z->left=NULL;
	z->right=NULL;
	r=z;
	while(1)
	{
		printf("\nU want continue(0:exit 1:Continue):");
		scanf("%d", &ind);
		if(ind==0)
			return r;
		z=(struct node *)malloc(sizeof(struct node));
		printf("\nEnter key for node:");
		scanf("%d", &z->key);
		z->p=NULL;
		z->left=NULL;
		z->right=NULL;
		insert(r, z);
	}
	
}
struct node * insert(struct node *r, struct node *z)
{
	struct node *y=NULL;
	struct node *x=r;
	while(x!=NULL)
	{
		y=x;
		if(x->key<z->key)
			x=x->right;	
		else
			x=x->left;
	}
	z->p=y;
	if(y==NULL)
	{
		r=z;
		return r;
	}
	if(y->key<z->key)
		y->right=z;
	else y->left=z;
	return r;
}
void inorder(struct node *r)
{
	if(r!=NULL)
	{
		inorder(r->left);
		printf("\t%d", r->key);
		inorder(r->right);
	}
}
struct node * minimum(struct node *r)
{
	while(r->left)
		r=r->left;
	return r;
}
struct node *search(struct node *r, int key)
{
	while(r!=NULL)
	{
		if(r->key==key)
			return r;
		if(r->key<key)
			r=r->right;
		else r=r->left;
	}
	return NULL;
}
struct node *successor(struct node *z)
{
	if(z->right!=NULL)
		return minimum(z->right);
	struct node *x, *y;
	x=z->p;
	y=z;
	while(x!=NULL && x->right==y)
	{
		y=x;
		x=x->p;
	}
	return x;
}
struct node *Trasplantation(struct node *r, struct node *u, struct node *v)
{
	if(u->p==NULL)
		r = v;
	else if (u->p->left==u)
		u->p->left=v;
	else 	u->p->right=v;
	if(v!=NULL)
		v->p=u->p;
	return r;
}
struct node *delete(struct node *r, struct node *z)
{
	struct node *y;
	if(z->left==NULL)
		r=Trasplantation(r, z, z->right);
	else if(z->right==NULL)
		r=Trasplantation(r, z, z->left);
	else 
	{
		y=successor(z);
		if(z->right!=y)
		{
			r=Trasplantation(r, y, y->right);
			y->right=z->right;
			y->p=z;
			z->right=y;
			y->right->p=y;
		}
		y->left=z->left;
		y->left->p=y;
		r=Trasplantation(r, z, z->right);
	}
	free(z);
	return r;
}
void display(struct node *r)
{
	if(r!=NULL)
	{
		display(r->left);
		printf("\t%d", r->key);
		display(r->right);
	}
}
