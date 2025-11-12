#include<stdio.h>
int main()
{	int cd,cm,cy;
	int bd,bm,by;
	printf("Enter the birth year:");
	scanf("%d",&by);
	printf("Enter the birth month:");
	scanf("%d",&bm);
	printf("Enter the birth day:");
	scanf("%d",&bd);
	printf("Enter the current year:");
	scanf("%d",&cy);
	printf("Enter the current month:");
	scanf("%d",&cm);
	printf("Enter the current day:");
	scanf("%d",&cd);
	int y ,m,d;
	if(bd<cd)
		d=cd-bd;
	else
	{	if(cm==1 || cm==3 ||cm==5 || cm==7 || cm==8 || cm==10 || cm==12)
		{	cm--;
			d=31+cd-bd;
		}
		else
		{	cm--;
			d=30+cd-bd;
		}
	}
	if(bm<cm)
		m=cm-bm;
	else
	{	cy--;
		m=12+cm-bm;
	}
	y=cy-by;
	printf("\n Your age as on %d ,%d,%d:\n%d years \n%d months \n%d days",cd,cm,cy,y,m,d);
	return 0;
}

		
