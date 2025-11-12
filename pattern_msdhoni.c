/*    M
     MS
    MSD
   MSDH
  MSDHO
 MSDHON
MSDHONI

      M
     MS
    MSD
   MSDH
  MSDHO
 MSDHON
MSDHONI
 MSDHON
  MSDHO
   MSDH
    MSD
     MS
      M*/

#include<stdio.h>
void main()
{	char str[10]="MSDHONI";
	int i=1;
	while(i<=7)
	{	printf("%*.*s",7,i,str);//-7
		printf("\n");
		i+=1;
	}
	printf("\n\n\n");
	int j=1;
	while(j<=7)
	{	printf("%*.*s",7,j,str);
		printf("\n");
		j+=1;
	}
	int k=6;
	while(k>=1)
	{	printf("%*.*s",7,k,str);
		printf("\n");
		k-=1;
	}
}


