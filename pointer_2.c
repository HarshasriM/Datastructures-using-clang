#include<stdio.h>
void main()
{	char x1=89;
	printf("89:%d\n",x1);
	x1++;
	printf("90:%d\n",x1);
	
	char *x2;
	printf("2000:%u\n",x2);
	x2++;
	printf("2001:%u\n",x2);
	
	char **x3;
	printf("2000:%u\n",x3);//size of a pointer is 8 bytes
	x3++;
	printf("2004:%u\n",x3);
	
	char x4[5];
	printf("2000:%u\n",x4);
	printf("2001:%u\n",x4+1);
	
	char *x5[5];
	printf("2000:%u\n",x5);
	printf("2004:%u\n",x5+1);
	
	char x6[10][5];
	printf("2000:%u\n",x6);
	printf("2005:%u\n",x6+1);
	
	char (*x7)[5];
	printf("2000:%u\n",x7);
	x7++;
	printf("2001:%u\n",x7);
}
	
	
	
	
	
	
	
	
