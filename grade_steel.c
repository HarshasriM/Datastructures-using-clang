#include<stdio.h>
int main()
{	float H,C,T;//H-hardness,C-carbon content,T-tensile strength
	printf("Enter the value of C:");
	scanf("%f",&C);
	printf("Enter the value of H:");
	scanf("%f",&H);
	printf("Enter the value of T:");
	scanf("%f",&T);
	
	
	if(H>50.0 && C<0.7 && T>5600.0)
		printf("Grade 10");
	else if(H>50.0 && C<0.7)
		printf("Grade 9");
	else if(C<0.7 && T>5600.0)
		printf("Grade 8");
	else if(H>50.0 && T>5600.0)
		printf("Grade 7");
	else if(H>50.0 || C<0.7 || T>5600.0)
		printf("Grade 6");
	else 
		printf("Grade 5");
	return 0;
}
