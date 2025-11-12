#include <stdio.h>
#define MAX 3
void depth_first_search(int adj[MAX][MAX],int visited[],int start)
{ 
int stack[MAX];
int top =-1, i;
printf("%c-",start+65);
visited[start] = 1;
stack[++top] =start; 
while(top!=-1)
{
start = stack[top];
for(i = 0; i < MAX; i++)
{
if(adj[start][i] && visited[i] == 0)
{ 
stack[++top]= i;
 printf("%c-",i+65);
 visited[i]=1;
 break; 
 }
 }
if(i == MAX)
top--;
} 
} 
int main()
{ 
	
int adj[MAX][MAX];
int visited[MAX] = {0}, i, j;

printf("\n Enter the adjacency matrix 4x4: \n");
 for(i = 0; i < MAX; i++)
{
for(j = 0; j < MAX; j++){
printf("enter 1 '%c' is connected to '%c' else 0:",j+65,i+65);
	
  scanf("%d", &adj[i][j]);
}
}
printf("DFS Traversal: ");
depth_first_search(adj,visited,0);
printf("\n");
return 0;
}
