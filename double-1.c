#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
    struct node *prev;
};
struct node *head;
//struct node *aftgiven(struct node *h,int key,struct node *s);09p';
struct node *delafgiven(struct node *h,struct node *s)
{
   /*  if(h==s)
    {
        free(h->next);
        h->next=0;
        return h;
    } */
    struct node *temp=h;
    while(temp->prev!=s)
    {
        temp=temp->next;
    }
    temp->prev->next=temp->next;
    free(temp->next->prev);
    return h;
}
struct node *delbefgiven(struct node *h,struct node *s)
{
    struct node *temp=h;
    if(h==s)
    {
        printf("deletion before reference is not possible");
    }
    while(temp->next->next!=s)
    {
        temp=temp->next;
    }
    temp->next->next=0;
    temp->next->prev=0;
    free(temp->next);
    temp->next=s;
    return h;
}
struct node *delgiven(struct node *h,struct node *s)
{
    struct node *temp=h;
    if(h==s)
    {
        free(h);
        return h;
    }
    while(temp->next!=s)
    {
        temp=temp->next;
    }
    temp->next=temp->next->next;
   // temp->next->prev=0;
    //temp->next->next=0;
    free(temp->next->prev);
    return h;
}
struct node *delend(struct node *h)
{
    if(h->next==0)
    {
        free(h);
        return h;
    }
    struct node *temp=h;
    while(temp->next->next!=0)
    {
        temp=temp->next;
    }
    free(temp->next);
    temp->next=0;
    return h;

}
struct node *delbegin(struct node *h)
{
    h=h->next;
    h->prev=0;
    return h;
}
struct node *aftgiven(struct node *h,int key,struct node *s)
{
    struct node *newnode=(struct node *)malloc(sizeof(struct node ));
    newnode->prev=0;
    newnode->next=0;
    newnode->data=key;
    struct node *temp=h;
    while(temp->next!=s->next)
    {
        temp=temp->next;
    }
    newnode->next=temp->next;
    temp->next=newnode;
    return h;



}
struct node *bef_ref(struct node *h,int key,struct node *s)
{
     struct node *newnode=(struct node *)malloc(sizeof(struct node ));
    newnode->prev=0;
    newnode->next=0;
    newnode->data=key;
    struct node *temp=h;
    while(temp->next!=s)
    {
        temp=temp->next;
    }
    temp->next=newnode;
    newnode->next=s;
    return h;
}
struct node *search(struct node *h,int rkey)
{
   /*  struct node *temp=h;
    while(temp->data!=rkey)
    {
       temp=temp->next;
    }
    if(temp->link==0)
    {
        printf("key not found");
    }
    else
    {
        return temp;
    } */
    while(h)
	{
		if(h->data==rkey)
		{
			return h;
		}
		h=h->next;
	}
	return 0;
}
struct node *atend(struct node *h,int key)
{
    
    struct node *temp;
    struct node *newnode=(struct node *)malloc(sizeof(struct node ));
    newnode->prev=0;
    newnode->next=0;
    newnode->data=key;
    temp=h;
    while(temp->next!=0)
    {
        temp=temp->next;
    }
    temp->next=newnode;
    newnode->prev=temp;
    return h;
}
struct node *atbegin(struct node *h,int key)
{
    struct node *newnode=(struct node *)malloc(sizeof(struct node ));
    newnode->prev=0;
    newnode->next=0;
    newnode->data=key;
    h->prev=newnode;
    newnode->next=h;
    h=newnode;
    //printf("%p",newnode);
    return newnode;
}
struct node *create()
{
    printf("j");
    //struct node *newnode;
    head=0;
    struct node *temp;
    int choice=1;
    while(choice)
    {

        struct node *newnode=(struct node*)malloc(sizeof(struct node));
        printf("enter data=");
        scanf("%d",&newnode->data);
        newnode->prev=0;
        newnode->next=0;
        if(head==0)
        {
            head=temp=newnode;
        }
        else{
            temp->next=newnode;
            newnode->prev=temp;
            temp=newnode;
        }
        printf("do you want to continue:");
        scanf("%d",&choice);
    }
    return head;
}
struct node display(struct node *h)
{ 
    struct node *temp;
    temp=h;
    if(temp==0)
    {
        printf("list is empty");
    }
    while(temp!=0)
    {
        printf(" %d",temp->data);
        temp=temp->next;
    }

}
void main()
{
    struct node *head=0;
    int ch;
    head=create();
    do
    {
            int choice;
            printf("\n1.display\n2.insertion\n3.deletion\n4.searching\n Enter your choice:");
            scanf("%d",&choice);
            struct node *temp1;
            switch(choice)
            {
                case 1:
                        display(head);
                        break;
                case 2:
                        printf("\n1.atbegin\n2.atend\n3.b4given\n4.afgiven\nenetre your choice:");
                        int ch,key,rkey;
                        scanf("%d",&ch);
                        printf("entrer your key");
                        scanf("%d",&key);
                        struct node *s;
                        switch(ch)
                        {
                            case 1:
                                    head=atbegin(head,key);
                                    //printf("%p",head);
                                    break;
                            case 2:
                                    head=atend(head,key);
                                    break;
                            case 3:
                                    printf("enter your reference key for insertion");
                                    scanf("%d",&rkey);
                                        if(head==0)
                                        {
                                            printf("list is empty");
                                            break;
                                        }
                                        s=search(head,rkey);
                                        if(s==0)
                                            printf("\n key not found");
                                        
                                        head=bef_ref(head,key,s);
                                    
                                    break;
                            case 4:
                                        printf("enter your reference key for insertion");
                                        scanf("%d",&rkey);
                                        if(head==0)
                                        {
                                            printf("list is empty");
                                            break;
                                        }
                                        s=search(head,rkey);
                                        head=aftgiven(head,key,s);

                                    break;
                        }
                        break;
                case 3:
                        printf("\n1.delbegin\n2.delend\n3.delgiven\n4.delbefgiven\n5.delafgiven\nEnter your choice:");
                        int choice;
                        scanf("%d",&choice);
                        switch(choice)
                        {
                            case 1:
                                    head=delbegin(head);
                                    break;
                            case 2:
                                    head=delend(head);
                                    break;
                            case 3:printf("enter your reference key:");
                                    scanf("%d",&rkey);
                                    s=search(head,rkey);
                                    if(s==0)
                                    {
                                        printf("refernce key is not found");
                                    }
                                    head=delgiven(head,s);
                                    break;
                            case 4:
                                    printf("enter your reference key:");
                                    scanf("%d",&rkey);
                                    s=search(head,rkey);
                                    if(s==0)
                                    {
                                        printf("refernce key is not found");
                                    }
                                    head=delbefgiven(head,s);
                                    break;
                            case 5:
                                    printf("enter your reference key:");
                                    scanf("%d",&rkey);
                                    s=search(head,rkey);
                                    if(s==0)
                                    {
                                        printf("refernce key is not found");
                                    }
                                    head=delafgiven(head,s);
                                    break;
                        }
                        break;
                case 4:
                        printf("enter key value to be searched:");
                        scanf("%d",&rkey);
                        temp1=search(head,rkey);
                        if(temp1==0)
                        {
                            printf("elemnt not found");

                        }
                        else
                        {
                            printf("element found ");
                        }
                        break;
            }
            printf("\ndo u want to continue further:");
            scanf("%d",&ch);
    }while(ch==1);
}
    
   
