#include<stdio.h>
int main()
{	int choice,fact,num;
	while(1)
	{	printf("\n1.Factorial.\n2.Even or odd \n3.prime or not \n4.exit.\n");
		printf("\nEnter your choice:");
		scanf("%d",&choice);
		int count,i,j;
		switch(choice)
		{	
			case 1 : printf("\nEnter the number:");
			         scanf("%d",&num);
				 fact=1;
				 i=1;
				 while(i<=num)
				 {
				 	fact=fact*i;
				 	i++;
				 }
				 printf("The factorial of a given number %d is :%d",num,fact);
				 break;
				
			case 2 : printf("\nEnter the number:");
			         scanf("%d",&num);
				if(num%2==0)
					printf("The given number %d is Even number",num);
				 else
					printf("The given number %d is Odd number",num);
				 break;
					
			case 3 : printf("\nEnter the number:");
				 scanf("%d",&num);
				 count=0;
			         j=1;
			         while(j<=num)
			         {	if(num%j==0)
			         		count++;
			         	j++;
			         }
			         if(count==2)
			         	printf("The given number is Prime Number");
			         else
			         	printf("The given number is Composite Number");
			         break;
			default:
				printf("Enter the correct choice");
		}
		if(choice==4)
			break;		
	}
	return 0;
}
