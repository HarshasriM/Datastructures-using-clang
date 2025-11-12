#include<stdio.h>
#include<stdlib.h>
#define MAX 50
int front=-1,rear=-1,a[MAX];
struct node
{	int vertix;
	int colour;
	struct node *parent;
	int distance;
	struct node *link;
};
struct graphAl 
{	int num_vertices;
	struct graphAl** adjlist;
};
void insert_tail(struct node *temp,struct node *new)
{	while(temp->link)
	{	temp=temp->link;
	}
	temp->link=new;
}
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
	{	graph->adjlist[i]=createNode(i);
	}
	return graph;
}
void addedge(struct graphAl* graph ,int s,int d)
{	//creating edge from s-d
	struct node *new = createNode(d);
	insert_tail(graph->adjlist[s],new);
	//creating edge from d-s
	new = createNode(s);
	insert_tail(graph->adjlist[d],new);
}
void completegraph(struct graphAl* graph)
{	int s,d,ch;
	//creating edges in graph
	printf("\nDo you want to create edges:");	
	scanf("%d",&ch);
	while(ch)
	{	printf("\nEnter the vertices b/w which we creating edge:");
		scanf("%d %d",&s,&d);
		addedge(graph,s,d);
		printf("\nDo you want to continue:");
		scanf("%d",&ch);
	}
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
void Enqueue(int item)
{
	if(rear==MAX-1)
	{	printf("The Queue is OverFlow");
	}
	rear+=1;
	a[rear]=item;
	if(front==-1)
	{	front=0;
	}
}
int Dequeue()
{	int item;
	if(front==rear==-1)
	{	printf("The Queue is UnderFlow");
		return -1;
	}
	if(front==rear)
	{	item=a[front];
		rear=-1;
		front=-1;	
		return item;
	}	
	return a[front++];	
	
}
void BFS(struct graphAl *graph,int s)
{	int i,u,k;
	struct node *temp,*flag1,*flag2;
	for(i=0;i<graph->num_vertices;i++)
	{	if(i!=s)
		{	temp=graph->adjlist[i];
			temp->colour=0;
			temp->parent=NULL;
			temp->distance=0;
		}
	}
	temp=graph->adjlist[s];
	temp->colour=1;
	temp->parent=NULL;
	temp->distance=0;
	Enqueue(temp->vertix);
	while(front!=-1 && rear!=-1)
	{	u=Dequeue();
		printf("%d->",u);
		flag1=graph->adjlist[u];
		flag2=flag1->link;
		//printf("%d",flag2->vertix);
		while(flag2!=NULL)
		{	//printf("%d",flag2->colour);
			if(flag2->colour==0)
			{	flag2->colour=1;
				flag2->parent=flag1;
				flag2->distance=flag1->distance+1;
				//printf("%d",flag2->vertix);
				Enqueue(flag2->vertix);
			}
			flag2=flag2->link;
		}
		flag1->colour=2;
	}
	if(front==-1)
		printf("UNderFlow");
			
}
int* DFS(struct graphAl *graph,int s,int n,int visited[])
{	struct node *temp;
	visited[s]=1;
	temp=graph->adjlist[s];
	temp=temp->link;
	while(temp)
	{	if(visited[temp->vertix]==0)
			DFS(graph,temp->vertix,n,visited);
		temp=temp->link;
	}
	return visited;
}	
void main()
{	int n,ch,s,d;
	int* p;
	printf("Enter the number of vertices in a graph");
	scanf("%d",&n);
	//creating a graph
	struct graphAl *temp=creategraph(n);
	int visit[temp->num_vertices];
	completegraph(temp);
	printGraph(temp);
	printf("\n");
	BFS(temp,0);
	for(ch=0;ch<temp->num_vertices;ch++)
	{	visit[ch]=0;
	}
	p=DFS(temp,0,temp->num_vertices,visit);
	for(ch=0;ch<temp->num_vertices;ch++)
	{	if(p[ch]==1)
			printf("%d->",ch);
	}	
}
	
