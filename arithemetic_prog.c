//prgram to print arthimetic progression
//date=26-11-2022
#include<stdio.h>
int main()
{	
	int a , d, n, ti;
	int i=2;//i=1
	printf("\nEnter the n value: ");
	scanf("%d",&n);
	printf("\nEnter the first term value:");
	scanf("%d",&a);
	printf("\nEnter the common difference:");
	scanf("%d",&d);
	ti=a;//ti=0
	printf("\t%d",a);//if i=1 this statement is no need
	while(i<=n)
	{	ti+=d;//ti=a+(i-1)*d
		printf("\t%d",ti);
		i=i+1;
	}
	printf("\n");
	return 0;
}
	
	
	 
