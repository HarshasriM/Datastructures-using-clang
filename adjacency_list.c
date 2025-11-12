#include<stdio.h>
#include<stdlib.h>

struct node
{	int vertix;
	struct node *link;
};
struct graphAl 
{	int num_vertices;
	struct graphAl** adjlist;
};
struct node * createNode(int v)
{	struct node* new;
	new = (struct node*)malloc(sizeof(struct node));
	new->vertix=v;
	new->link=NULL;
	return new;
}
struct graphAl * creategraph(int vertices)
{	struct graphAl *graph;
	graph=(struct graphAl*)malloc(sizeof(struct graphAl));
	graph->num_vertices=vertices;
	graph->adjlist =malloc(vertices * (sizeof(struct node*)));
	for(int i=0;i<vertices;i++)
	{	graph->adjlist[i]=NULL;
	}
	return graph;
}
void addedge(struct graphAl* graph ,int s,int d)
{	//creating edge from s-d
	struct node *new = createNode(d);
	new->link = graph->adjlist[s];
	graph->adjlist[s]=new;
	//creating edge from d-s
	new = createNode(s);
	new->link = graph->adjlist[d];
	graph->adjlist[d]=new;
}
void printGraph(struct graphAl* graph)
{	struct node *temp;
	for(int i=0;i<graph->num_vertices;i++)
	{	printf("adjacency list of vertix :%d\n",i);
		temp=graph->adjlist[i];
		printf(":");
		while(temp!=NULL)
		{	printf("%d->",temp->vertix);
			temp=temp->link;
		}
		printf("\n");
	}
}

void main()
{	int n,ch,s,d;
	printf("Enter the number of vertices in a graph");
	scanf("%d",&n);
	//creating a graph
	struct graphAl *temp=creategraph(n);
	//creating edges in graph
	printf("\nDo you want to create edges:");	
	scanf("%d",&ch);
	while(ch)
	{	printf("\nEnter the vertices b/w which we creating edge:");
		scanf("%d %d",&s,&d);
		addedge(temp,s,d);
		printf("\nDo you want to continue:");
		scanf("%d",&ch);
	}
	printGraph(temp);
}
	
	
	
	
