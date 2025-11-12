#include<stdio.h>
struct display
{
	int x;
	int y;
};
void display(int ,int);
int main()
{	struct display var={1,2};
	display(var.x,var.y);
}
void display(int a ,int b)
{
	printf("%d,%d",a,b);
}

	
