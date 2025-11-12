#include<stdio.h>
void main()
{	int i=1,j,l=71,k,m,n,b;
	while(i<=7)
	{	j=65;
		while(j<=l)
		{	printf("%c",j);
			j+=1;
		}
		k=1;
		while(k<i)
		{	printf(" ");
			k+=1;
		}
		b=1;
		while(b<i)
		{	printf(" ");
			b+=1;
		}
		m=l;
		while(m>=65)
		{	printf("%c",m);
			m=m-1;
		}
		printf("\n");
		l--;
		i++;
	}
}
		
