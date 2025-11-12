#include<stdio.h>
#include<stdlib.h>
struct node
{
  int data;
  struct node *link;
};
struct node *af_tail(struct node *h, int key)
{
  struct node *new= (struct node *)malloc(sizeof(struct node));
  new->data = key;
  new->link=0;
  struct node *t = h;
  while(t)
  {
    if(t->link==0)
    {
        t->link=new;
        return h;
    }
    t=t->link;
  }
  return new;
}
struct node *b4_head(struct node *h, int key)
{
  struct node *new= (struct node *)malloc(sizeof(struct node));
  new->data= key;
  new->link=h;
  return new;
}
struct node *search(struct node *h, int k)
{
  while(h)
  {
    if(h->data==k)
      return h;
    h = h->link;
  }
  return 0;
}
void display(struct node *h)
{
  printf("\nElements of Single LL: ");
  while(h)
  {
    printf("%d\t", h->data);
    h = h->link; 
  }
}
struct node *create()
{
  int ind;
  struct node * h = (struct node *) malloc(sizeof(struct node));
  struct node * tail, *temp;
  temp = h;
  printf("\nEnter Header Data:");
  scanf("%d", &h->data);
  h->link=0;
  while(1)
  {
    printf("\nYou want to create next node(1:yes 0:no):");
    scanf("%d", &ind);
    if(ind == 1)
    {
      tail = (struct node *) malloc(sizeof(struct node));
      printf("\nEnter Data:");
      scanf("%d", &tail->data);
      tail->link = 0;
      temp->link = tail;
      temp = temp->link;
    }
    else return h;
  }

}
void main()
{
  int ch, key;
  struct node *head = 0;
  struct node *s=0;
  head = create();
  do
  {
    printf("\n1. Display\n2. Search\n3. Insertion\n4. Deletion\nEnter your Choice:");
    scanf("%d", &ch);
    switch(ch)
    {
      case 1: display(head);
              break;
              
      case 2: printf("\nENter Key to be searched:");
              scanf("%d", &key);
              s=search(head, key);
              if(s==0)
                printf("\nKey: %d not found in the Single LL", key);
              else
                printf("\nKey: %d Found at :%u", key, s);
              break;
              
      case 3: printf("\nEnter the Key for insertion:");
              scanf("%d", &key);
              printf("\n1.B4 Header\n2. 2. After Tail\n3. B4 given\n4. After given key\nEnter UR choice:");
              scanf("%d", &ch);
              switch(ch)
              {
                  case 1: head=b4_head(head, key);
                          break;
                  case 2: head = af_tail(head, key);
                          break;
                  case 3: break;
                  case 4: break;
              }
      
      
              break;
      
      case 4: break;
    }
    printf("U want to continue(1: yes 0:no):");
    scanf("%d", &ch);
  }while(ch==1);
  
}
