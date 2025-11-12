#include<stdio.h>
#include<stdlib.h>
struct  node
{
    int data;
    struct node* link;
};

struct node* create()
{
    int ind;
    struct node *h,*t,*new;
    h=(struct node*)malloc(sizeof(struct node));
    printf("\nEnter header:");
    scanf("%d",&h->data);
    h->link=h;
    temp=h;
    while (1)
    {
        printf("Do you want to continue[1:yes and 0:no]:");
        scanf("%d",&ind);
        if(ind==1)
        {
            new=(struct node*)malloc(sizeof(struct node));
            printf("Enter the element:");
            scanf("%d",&new->data);
            new->link=h;
            temp->link=new;
            temp=new;
        }
        else
        	 break;
    }
    return h;
}
void display(struct node* h)
{
    struct node *temp;
    temp =h;
    while(temp->link!=h)
    {
        printf("%d\t",temp->data);
        temp=temp->link;
    }
    printf("%d",temp->data);
    printf("\n");
}
struct node* search(struct node* h)
{
    if (h == NULL)
    {
        printf("List is empty\n");
       
    }
    int key;
    struct node* t;
    t=h;
    printf("Enter the key to search:");
    scanf("%d",&key);
    do
    {
        if (t->data==key)
        {
            printf("Element is found at %d",t);
            break;
        }
        t=t->link;
    }while (t!=h); 
}

struct node* insert_beg(struct node* h)
{
    struct node* t,*newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("\nEnter the element to be inserted at beginning:");
    scanf("%d", &newnode->data);
    newnode->link=h;
    t=h;
    while (t->link!=h)
    {
        t=t->link;
    }
    t->link=newnode;
    h=newnode;
    display(h);
    return h;
}

struct node *insert_end(struct node *h)
{
    int key;
    struct node*t,*newnode;
    newnode=(struct node* )malloc(sizeof(struct node));
    printf("Enter the element to be inserted at end:");
    scanf("%d", &newnode->data);
    t=h;
    while (t->link!=h)
    {
        t=t->link;
    }
    
    t->link=newnode;
    newnode->link=h;
    display(h);
    return h;
}

struct node* insert_bef(struct node*h)
{
    int key,bfr;
    struct node *ptr,*preptr,*newnode;
    newnode=(struct node* )malloc(sizeof(struct node));
    printf("Enter the element to be inserted before the node:");
    scanf("%d",&newnode->data);
    printf("Before which element do you want to insert:");
    scanf("%d",&bfr);
    ptr=h;
    while (ptr->data!=bfr)
    {
        preptr=ptr;
        ptr=ptr->link;
    }
    preptr->link=newnode;
    newnode->link=ptr;
   // display(h);
}
struct node* insert_aft(struct node* h)
{
    int aft;
    struct node*ptr,*newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("Enter the element to be inserted after the node:");
    scanf("%d",&newnode->data);
    printf("After which element do you want to insert:");
    scanf("%d",&aft);
    ptr=h;
    while (ptr->data!=aft)
    {
        ptr=ptr->link;
    }
    newnode->link=ptr->link;
    ptr->link=newnode;
    //display(h);
}
struct node* delete_beg(struct node *h)
{
    struct node *tail,*temp;
    temp=h;
    tail=h;
    while (tail->link!=h)
    {
        tail=tail->link;
    }
    tail->link= h->link;
    h=temp->link;
    free(temp);
   // display(h);
    return h;
}

struct node *delete_end(struct node* h)
{
    struct node *ptr,*temp;
    temp=h;
    while (temp->link!=h)
    {
        ptr=temp;
        temp=temp->link;
    }
    ptr->link=h;
    free(temp);
   display(h);
    return h;
}
struct node *delete_bef(struct node*h)
{
    int bef;
    struct node *ptr,*preptr,*ppptr,*temp;
    ptr=h;
    printf("Enter the elment before which the element has to be deleted:");
    scanf("%d",&bef);
    while (ptr->link!=h && ptr->data!=bef)
    {
        preptr=ptr;
        ptr=ptr->link;
    }
    temp=h;
    while (temp->link!=preptr->link)
    {
        ppptr=temp;
        temp=temp->link;
    }
    ppptr->link=ptr;
    free(preptr);
    display(h);
    
}

struct node*delete_aft(struct node* h)
{
    int aft;
    struct node*temp,*ptr,*postptr;
    ptr=h;
    printf("Enter the element to be deleted after the node:");
    scanf("%d",&aft);
    while (ptr->link!=h && ptr->data!=aft)
    {
        ptr=ptr->link;
    }
    temp=ptr->link;
    postptr=temp->link;
    ptr->link=postptr;
    free(temp);
    display(h);
}
/*struct node* sorting(struct node*h)
{
    struct node* temp1,*temp2;
    for (temp1=h->link; temp1->link!=h; temp1=temp1->link)
    {
        for (size_t i = 0; i < count; i++)
        {
            code 
   	}
   }
    

}*/
int main()
{

    struct node *h;
    h=create();
    display(h);
    //sorting(h);
    int key,ind;
    printf("MAIN MENU\n");
    printf("1-search\n");
    printf("2-Insertion\n");
    printf("3-deletion\n");
    do
    {
        printf("Enter choice :");
        scanf("%d",&key);
        switch (key)
        {
        case 1:
            printf("**Search**\n");
            search(h);//
            break;
        case 2:
            printf("**Insertion**\n");
            printf("1-Inserte a node at beginning:\n");
            printf("2-Inserte a node at end\n");
            printf("3-Inserte a node before a given node\n");
            printf("4-Inserte a node after a given node\n");
            printf("Enter key:");
            scanf("%d",&key);
            switch (key)
            {
                case 1:
                    h=insert_beg(h);//
                    break;
                case 2:
                    h=insert_end(h);//
                    break;
                case 3:
                   h= insert_bef(h);
                    break;
                case 4:
                    insert_aft(h); 
                    break;
                default:
                    printf("Invalid key");
                    break;
            }
            break;
        case 3:
            printf("**Deletion**\n");
            printf("1-Delete a node at beginning:\n");
            printf("2-Delete a node at end\n");
            printf("3-Delete a node before a given node\n");
            printf("4-Delete a node after a given node\n");
            printf("Enter key:");
            scanf("%d",&key);
            switch (key)
            {
                case 1:
                    h=delete_beg(h);
                    break;
                case 2:
                    h=delete_end(h);
                    break;
                case 3:
                    delete_bef(h);
                    break;
                case 4:
                    delete_aft(h); 
                    break;
                default:
                    printf("Invalid key");
                    break;
            }
            break;
        default:
            printf("Invalid key.");
            break;
        }
        printf("\nDo you want to continue:[1-yes & 0-no]:");
        scanf("%d",&ind);
    } while (ind==1);
    return 0;
}
