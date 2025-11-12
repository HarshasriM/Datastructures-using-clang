#include<stdio.h>
struct display
{
	int x;
	int y;
};
void display(struct display);
int main()
{	struct display var={1,2};
	display(var );
}
void display(struct display p)
{
	printf("%d,%d",p.x,p.y);
}

