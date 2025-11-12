#include<stdio.h>
void main()
{	int num,sum=0;
	printf("Enter the value:");
	scanf("%d",&num);
	int i=1;
	while(i<num)
	{	if(num%i==0)
			sum=sum+i;
		i=i+1;
	}
	if(num==sum)
		printf("Given number %d is a perfect number",num);
	else
		printf("Given number %d is not a perfecr number",num);
}
			
	
