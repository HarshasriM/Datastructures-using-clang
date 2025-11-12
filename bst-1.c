#include<stdio.h>
#include<stdlib.h>

struct node
{
    int key;
    struct node *left,*right,*p;
};
struct node * create(void);
struct node * insert(struct node * , struct node * );
void inorder(struct node *);
struct node *minimum(struct node *);
struct node *search(struct node *,int );
struct node *successor(struct node *);
struct node * predecissior(struct node *);
struct node *maximum(struct node *);
struct node * transplant(struct node *,struct node *,struct node *);
struct node * delete(struct node *,struct node *);

int main()
{
   struct node * root = NULL;
   struct node *y= NULL;
   struct node *z = NULL;
   int ch,ind,key;
   root = create();
   inorder(root);
   do
   {
        printf("\n1-minimum\n2-max\n3-Search\n4-successor\n5-predecissior\n6-insertion\n7-deletion\n8-display\nenter your choice: ");
        scanf("%d",&ch);
        switch(ch)
        {
            case 1://min
                    printf("\nminimum key in the bst %d",minimum(root)->key);
                    break;
            case 2://max
                    printf("\nmaximun key in the bst is %d",maximum(root)->key);
                    break;
            case 3://search
                    printf("\nenter the key to search: ");
                    scanf("%d",&key);
                    z = search(root,key);
                    if (z == 0)
                        printf("no key found");
                    else
                    printf("%d",z->key);
                    break;
            case 4: //successor
                    printf("enter the key to get successor for that node: ");
                    scanf("%d",&key);
                    z = search(root,key);
                    if (z == 0)
                    {
                        printf("no key found");
                        break;
                    }
                    y = successor(z);
                    if (y == 0)
                    {
                        printf("no successor found ");
                        break;
                    }
                    else
                        printf("successor is : %d",y->key);
                    break;
            case 5://predecissior
                    printf("enter the key to get successor for that node: ");
                    scanf("%d",&key);
                    z = search(root,key);
                    if (z == 0)
                    {
                        printf("no key found");
                        break;
                    }
                    y = predecissior(z);

                    break;
            case 6://insertion
                     z = (struct node *)malloc(sizeof(struct node));
                    printf("\nenter the key for root node : ");
                    scanf("%d",&z->key);
                    z ->p = NULL;
                    z ->left = NULL;
                    z -> right = NULL;
                    root = insert(root,z);
                    break;
            case 7:
                    printf("enter a key to delete in the tree: ");
                    scanf("%d",&key);
                    z = search(root,key);
                    if (z == 0)
                    {
                        printf("no key found");
                        break;
                    }
                    root = delete(root,z);

                    break;
            case 8:
                    inorder(root);
                    break;
        }

        printf("\ndo you want to continue: ");
        scanf("%d",&ind);
   } while (ind);

}
struct node * create()
{
    struct node * r ;
    struct node * z = (struct node *)malloc(sizeof(struct node));
    printf("\nenter the key for root node : ");
    scanf("%d",&z->key);
    z ->p = NULL;
    z ->left = NULL;
    z -> right = NULL;
    r = z;
    int ind;
    while(1)
    {
        printf("\ndo you want to continue (0: exit) : ");
        scanf("%d",&ind);
        if (ind == 0)
        {
            return r;
        }
        z = (struct node *)malloc(sizeof(struct node));
        printf("enter the key for node : ");
        scanf("%d",&z->key);
        z ->p = NULL;
        z ->left = NULL;
        z -> right = NULL;
        insert(r, z);
    }
}
struct node * insert(struct node * r, struct node * z)
{
    struct node *y = NULL, *x = r;
    while(x != 0)
    {
        y = x;
        if (x->key < z->key)
            x = x -> right;
        else
            x = x -> left;
    }
    z->p = y;
    if (y == NULL)
        return z;
    if (y -> key < z->key )
        y->right = z;
    else
        y->left = z;
    return r;
}
void inorder(struct node * r)
{
    if (r!=0)
    {
        inorder(r->left);
        printf("%d\t",r->key);
        inorder(r->right);
    }
}
struct node *minimum(struct node *r)
{
    while(r->left)
        r= r->left;
    return r;
}
struct node * search(struct node * r,int key)
{
    while(r!=0)
    {
        if (r->key == key)
            return r;
        else
        {
            if (r->key>key)
                r = r->left;
            else
                r = r->right;
        }
    }
    return 0;

}
struct node * successor(struct node * z)
{
    struct node * y = NULL;
    if (z->right != 0)
        return minimum(z->right);
    struct node *x = NULL;
    x = z->p;
    y = z;N
    while(x != 0 && x->right == y)
    {
        y = x;
        x = x->p;
    }
    return x;
}
struct node *maximum(struct node *r)
{
    while(r->right)
    {
        r = r->right;
    }
    return r;
}
struct node * predecissior(struct node *z)
{
    struct node * y = NULL;
    if (z->left != 0 )
        return maximum(z->left);
    
}
struct node * transplant(struct node *r,struct node *u,struct node *v)
{
    if (u->p == NULL)
        r = v;
    else if(u->p->left == u)
        u->p->left = v;
    else if (u->p->right == u)
        u->p->right = v;
    if(v->p != 0 )
        v->p = u->p;
    return r;
}
struct node * delete(struct node *r,struct node *z)
{
    struct node *y = NULL;
    if (z->left == NULL)
        r = transplant(r,z,z->right);
    else if (z->right == NULL)
        r = transplant(r,z,z->left);
    else
    {
        y = successor(z);
        if (z->right != y)
        {
            r = transplant(r,y,y->right);
            y->right = z->right;
            y->right->p = y;
            y->p = z;
            y->p->right = z;
        }
        r = transplant(r,z,y);
        y->left = z->left;
        y->left->p = y;
    }
    free(z);
    return r;
}