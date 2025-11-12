#include<stdio.h>
void main()
{	int num,i;
	printf("Enter the value :");
	scanf("%d",&num);
	printf("The factors of a given number %d are:",num);
	i=1;
	while(i<=num)
	{	if(num%i==0)
			printf("%d,",i);
		i=i+1;
	}
	printf("\n");
}
