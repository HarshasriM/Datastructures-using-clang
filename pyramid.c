#include<stdio.h>
int main()
{	int n,i,j,k;
	printf("Enter the no.of rows:");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{	for(k=1;k<=n-i;k++)
		{	printf(" ");
		}
		for(j=1;j<=(2*i-1);j++)
		{	printf("%c",'*');
		}
		printf("\n");
	}
	return 0;
}
/*int main()
{	int n,i,j,k;
	printf("Enter the no.of rows:");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{	for(k=1;k<=i-1;k++)
		{	printf(" ");
		}
		for(j=2*n;j>=(2*i);j--)
		{	printf("%c",'*');
		}
		printf("\n");
	}
	return 0;
}*/
/*int main()
{	int n,i,j,k,t,m,l;
	printf("Enter the no.of rows:");
	scanf("%d",&n);
	for(t=1;t<=n;t++)
	{	for(l=1;l<=n-t;l++)
		{	printf(" ");
		}
		for(m=1;m<=(2*t-1);m++)
		{	printf("%c",'*');
		}
		printf("\n");
	}
	for(i=1;i<=n;i++)
	{	for(k=1;k<=i;k++)
		{	printf(" ");
		}
		for(j=2*(n-1);j>=(2*i);j--)
		{	printf("%c",'*');
		}
		printf("\n");
	}
	return 0;
}*/
