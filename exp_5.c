//wap to give discoun on given basis
#include<stdio.h>
int main()
{	float dis=0,amount,net_amount,amount1,amount2;
	char choice;
	printf("Enter the type of cloth ('h'/'m'/'b'):");
	scanf("%c",&choice);
	printf("Enter the amount of purchase:");
	scanf("%f",&amount);
	printf("Enter the amount of mill cloth");
	scanf("%f",&amount1);
	printf("Enter the amount of handloom cloth");
	scanf("%f",&amount2);
	
	switch(choice)
	{	case 'm':
			if(amount<=100)
				dis=0;
			else if(amount>=101 && amount<=200)
				dis=(5.0/100)*amount;
			else if(amount>=201 && amount<=300)
				dis=(7.5/100)*amount;
			else if(amount>300)
				dis=(10.0/100)*amount;
				
			break;
		case 'h':
			if(amount<=100)
				dis=(5.0/100)*amount;
			else if(amount>=101 && amount<=200)
				dis=(7.5/100)*amount;
			else if(amount>=201 && amount<=300)
				dis=(10.0/100)*amount;
			else if(amount>300)
				dis=(15.0/100)*amount;
			break;
		case 'b':
			if(amount<=100)
				dis=0+(5.0/100)*amount2;
			else if(amount>=101 && amount<=200)
				dis=(7.5/100)*amount2+(5.0/100)*amount1;
				
			else if(amount>=201 && amount<=300)
				dis=(10.0/100)*amount2+(7.5/100)*amount1;
			else if(amount>300)
				dis=(15.0/100)*amount2+(10.0/100)*amount1;
			break;
	}
	net_amount=amount-dis;
	
	printf("The net amount to be paid by customer:%f",net_amount);
	return 0;
}
	
			
				
