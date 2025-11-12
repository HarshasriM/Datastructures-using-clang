#include<stdio.h>
#include<stdlib.h>
struct node
{
	int vertex;
	struct node *next;
};
void creategraph(struct node *adj[],int non)
{
	struct node *newnode,*last;
	int i,j,n,val;
	for(i=0;i<non;i++)
	{
		last=NULL;
		printf("\n Enter the number of neighbours of %d:",i);
		scanf("%d",&n);
		for(j=1;j<=n;j++)
		{
			printf("\n Enter the neighbour %d of %d:",j,i);
			scanf("%d",&val);
			newnode=(struct node *)malloc(sizeof(struct node));
			newnode->vertex=val;
			newnode->next=NULL;
			if(adj[i]==NULL)
			{
				adj[i]=newnode;
			}
			else
			{
				last->next=newnode;
			}
			last=newnode;
		}
		
	}
}
void displaygraph(struct node *adj[],int non)
{
	struct node *ptr;
	int i;
	for(i=0;i<non;i++)
	{
		ptr=adj[i];
		printf("\n The neighbours of node %d are:",i);
		while(ptr!=NULL)
		{
			printf("\t%d",ptr->vertex);
			ptr=ptr->next;
		}
	}
	printf("\n");	
}
int main()
{
	struct node *adj[10];
	int i,non;
	printf("\n Enter the no.of nodes in g: ");
	scanf("%d",&non);
	for(i=0;i<non;i++)
	{
		adj[i]=NULL;
	}
	creategraph(adj,non);
	printf("\n the graph is: ");
	displaygraph(adj,non);
	return 0;
}
