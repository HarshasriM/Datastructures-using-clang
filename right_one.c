/*	 1	 
        11
       111
      1111
     11111
    111111
   1111111
  11111111
 111111111
	 1
        22
       333
      4444
     55555
    666666
   7777777
  88888888
 999999999*/

#include<stdio.h>
void main()
{	int i,j;
	i=1;
	while(i<=9)
	{	printf("%*s",10-i," ");//printf("%*.*s",10-i,1," ")
		j=1;
		while(j<=i)
		{	printf("%d",i);
			j+=1;
		}
		printf("\n");
		i+=1;
	}
	printf("\n\n\n");
	int k,l;
	k=1;
	while(k<=9)
	{	printf("%*s",10-k," ");//printf("%*.*s",10-i,1," ")
		l=1;
		while(l<=k)
		{	printf("%d",1);
			l+=1;
		}
		printf("\n");
		k+=1;
	}
}
	
