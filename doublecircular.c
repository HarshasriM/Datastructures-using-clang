#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*prev;
    struct node *next;
};
struct node *befhead(struct node *,int);
struct node *taildel(struct node *);
struct node *headdel(struct node *);
struct node *delgiven(struct node *h,struct node *s)
{
    struct node *temp=h;
    if(h==s)
    {
        h->next->prev=h->prev;
        h->prev->next=h->next;
        h=h->next;
        free(temp);
        return h;

    }
    if(h->prev==s)
    {
        struct node *temp=h->prev;
       temp->prev->next=temp->next;
       h->prev=temp->prev;
       free(temp);
       return h;
    }
    while(temp!=s)
    {
        temp=temp->next;
    }
    temp->prev->next=temp->next;
    temp->next->prev=temp->prev;
    free(temp);
    return h;
}
struct node *aftgiven(struct node *h,struct node *s)
{
    struct node *temp=h;
    if(h->prev==s)
    {
        printf("deletion not possible");
    }
    if(h->prev->prev==s)
    {
       struct node *temp=h->prev;
       temp->prev->next=temp->next;
       h->prev=temp->prev;
       free(temp);
       return h;
    }
     while(temp->prev!=s)
    {
        temp=temp->next;
    }
    temp->prev->next=temp->next;
    temp->next->prev=temp->prev;
    free(temp);
    return h;

}
struct node *befgiven(struct node *h,struct node *s)
{
    struct node *temp=h;
    if(h==s)
    {
        printf("deletion not possible");
    }
    if(h->next==s)
    {
            struct node *temp=h;
            struct node *t=h;
            h=t->next;
            while(temp->next!=t)
            {
                temp=temp->next;
            }
                    t->next->prev=temp;
                    temp->next=h;
                    t->next=0;
                    t->prev=0;
                    free(t);
                    return h;
        //headdel(h);
    }
    while(temp->next!=s)
    {
        temp=temp->next;
    }
    temp->prev->next=temp->next;
    temp->next->prev=temp->prev;
    free(temp);
    return h;

}
struct node *taildel(struct node *h)
{
    struct node *temp=h;
    while(temp->next->next!=h)
    {
        temp=temp->next;
    }
    temp->next->prev=temp->next->next=0;
    free(temp->next);
    temp->next=h;
    return h;
}
struct node *headdel(struct node *h)
{
    struct node *temp=h;
    struct node *t=h;
    h=t->next;
    while(temp->next!=t)
    {
        temp=temp->next;
    }
    t->next->prev=temp;
    temp->next=h;
    t->next=0;
    t->prev=0;
    free(t);
    return h;
}
struct node *atpos(struct node *h,int pos,int key)
{
    struct node *temp=h;
    struct node *new=(struct node *)malloc(sizeof(struct node));
    new->data=key;
    if(pos==1)
    {
        struct node *hed=befhead(h,key);
        /* while(temp->next!=h)
        {
             temp=temp->next;
        }
        temp->next=hed; */
        return hed;
    }
    int i=1;
    while(i<pos-1)
    {
        temp=temp->next;
        i++;
    }
    if(temp->next==h)
    {
        new->prev=temp;
        new->next=temp->next;
        temp->next=new;
        h->prev=new;
        return h;
    }
    else{
        new->prev=temp;
        new->next=temp->next;
        temp->next->prev=new;
        temp->next=new;
    }
    return h;

}
struct node *aftpos(struct node *h,int pos,int key)
{
    struct node *temp=h;
    struct node *new=(struct node *)malloc(sizeof(struct node));
    new->data=key;
   /*  if(pos==1)
    {
        struct node *hed=befhead(h,key);
        return hed;
    } */
    int i=1;
    while(i<pos)
    {
        temp=temp->next;
        i++;
    }
    if(temp->next==h)
    {
        new->prev=temp;
        new->next=temp->next;
        temp->next=new;
        h->prev=new;
        return h;
    }
    else{
        new->prev=temp;
        new->next=temp->next;
        temp->next->prev=new;
        temp->next=new;
    }
    return h;
}
struct node *befpos(struct node *h,int pos,int key)
{
    struct node *temp=h;
    struct node *new=(struct node *)malloc(sizeof(struct node));
    new->data=key;
    if(pos==1)
    {
        struct node *hed=befhead(h,key);
        return hed;
    }
    int i=1;
    while(i<pos-2)
    {
        temp=temp->next;
        i++;
    }
    new->prev=temp;
    new->next=temp->next;
    temp->next->prev=new;
    temp->next=new;
    return h;

}
struct node *aftail(struct node *h,int key)
{
    struct node *temp=h;
    struct node *new=(struct node*)malloc(sizeof(struct node));
    new->data=key;
     while(temp->next!=h)
    {
        temp=temp->next;
    }
    temp->next=new;
    new->prev=temp;
    new->next=h;
    return h;
}
struct node *befhead(struct node *h,int key)
{
    struct node *temp=h;
    struct node *new=(struct node*)malloc(sizeof(struct node));
    while(temp->next!=h)
    {
        temp=temp->next;
    }
    temp->next=new;
    new->data=key;
    new->prev=h->prev;
    new->next=h;
    h->prev=new;
    return new;

}
struct node  *search(struct node *h,int key)
{
    if(h==0)
    {
        printf("list is empty");
    }
    struct node *temp=h;
    do{
        if(temp->data==key)
        {
            return temp;
        }
        temp=temp->next;
    }while(temp!=h);
    return 0;
}
struct node * create()
{
    struct node *head=(struct node*)malloc(sizeof(struct node));
    printf("eneter  header data:");
    scanf("%d",&head->data);
    head->prev=head;
    head->next=head;
    struct node *temp=head;
    struct node *h=head;
    struct node *tail=NULL;
    int n,ch=1;
    while(ch)
    {
        int ind;
        printf("Do you want to continue");
        scanf("%d",&ch);
        if(ch==1){
            struct node *newnode=(struct node*)malloc(sizeof(struct node));
            printf("enter data");
            scanf("%d",&newnode->data);
            newnode->prev=temp;
            newnode->next=head;
            temp->next=newnode;
            temp=temp->next;
            tail=temp;
            head->prev=tail;
        }
        //tail->next=h;
        
        

        /* printf("enter your choice:");
        scanf("%d",&n);
 */
    }
    //printf("%p",tail->next);
    //printf("%p",tail);
    return head;

}
void display(struct node *h)
{
    printf("elemnts of doubly circular linked list \n");
    struct node *temp=h;
    if(h==0)
    {
        printf("list is empty");
    }
    do
    {
        printf("%d\n",temp->data);
        temp=temp->next;
    } while(temp!=h);
    
}
void main()
{
    struct node *head=create();
    //display(head);
    int ch;
    do{
            
        int choice;
        printf("\n1.display\n2.insertion\n3.deletion\n4.searching\n Enter your choice:");
                scanf("%d",&choice);
                struct node *temp1;
                struct node *s=0;
                int key,pos,rkey;
                int choic;
                switch(choice)
                {
                    case 1:
                            display(head);
                            break;
                    case 2:
                            
                            printf("enter your key to be inserted:");
                            scanf("%d",&key);
                            printf("\n 1.befhead\n2.aftail\n3.befpos\n4.aftpos\n5.atpos\n enter your choice:");
                            scanf("%d",&choic);
                            switch(choic)
                            {
                                case 1:
                                        head=befhead(head,key);
                                        break;
                                case 2:
                                        head=aftail(head,key);
                                        break;
                                case 3:
                                        printf("enter your position:");
                                        scanf("%d",&pos);
                                        head=befpos(head,pos,key);
                                        break;
                                case 4:printf("enter your position:");
                                        scanf("%d",&pos);
                                        head=aftpos(head,pos,key);
                                        break;
                                case 5:
                                        printf("enter your position:");
                                        scanf("%d",&pos);
                                        head=atpos(head,pos,key);                    
                                        break;
                            }
                            break;
                    case 3:
                            printf("\n1.headdel\n2.taildel\n3.befgiven\n4.aftgiven\n5.delgiven\nEnter your choice:");
                        int choice;
                        scanf("%d",&choice);
                        switch(choice)
                        {
                            case 1:
                                    head=headdel(head);
                                    break;
                            case 2:
                                    head=taildel(head);
                                    break;
                            case 3:printf("enter your reference key:");
                                    scanf("%d",&rkey);
                                    s=search(head,rkey);
                                    if(s==0)
                                    {
                                        printf("refernce key is not found");
                                    }
                                    head=befgiven(head,s);
                                    break;
                            case 4:
                                    printf("enter your reference key:");
                                    scanf("%d",&rkey);
                                    s=search(head,rkey);
                                    if(s==0)
                                    {
                                        printf("refernce key is not found");
                                    }
                                    head=aftgiven(head,s);
                                    break;
                            case 5:
                                    printf("enter your reference key:");
                                    scanf("%d",&rkey);
                                    s=search(head,rkey);
                                    if(s==0)
                                    {
                                        printf("refernce key is not found");
                                    }
                                    head=delgiven(head,s);
                            break;
                        }
                        break;
                    case 4:
                            printf("enter your key to search:");
                            scanf("%d",&key);
                            s=search(head,key);
                            if(s==0)
                            {
                                printf("reference key not found");
                            }
                            else
                            {
                                printf("key  found");
                            }
                            break;
                }
                printf("\ndo u want to continue further:");
                scanf("%d",&ch);
    }while(ch==1);
                    
    
    //printf("\n%p",head);
    //printf("\n%p",head->prev);
   
}