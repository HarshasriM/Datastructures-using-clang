#include<stdio.h>
int main()
{	int ch;
	printf("Enter any character:");
	scanf("%d",&ch);
	if(ch>=65 && ch<=90)
	{	printf("The given character %c is capial letter",ch);}
	else if(ch>=97 && ch<=122)
	{	printf("The given character %c is small letter",ch);}
	else if(ch>=48 && ch<57)
	{	printf("The given character %c  is digit",ch);}
	else
	{	printf("It is a special symbol");}
	return 0;
}
	
