//wap to receive weight as input and prints out the boxer weight class
#include<stdio.h>
void main()
{	int weight;
	printf("Enter the boxer's weight:");
	scanf("%d",&weight);
	if(weight<115)
		printf("Flyweight");
	else if(weight>=115 && weight<=121)
		printf("Batanamweight");
	else if(weight>=122 && weight<=153)
		printf("Featherweight");
	else if(weight>=154 && weight<=189)
		printf("Middleweight");
	else
		printf("Heavyweight");
}
	
		
