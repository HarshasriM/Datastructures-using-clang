#include<stdio.h>
#include<string.h>
int main()
{	char temp[20];
	char p[11][20]={ "Jagan","Avinash","Amazad Bhasha","Chandra Babu","Modi","YSR","Dhoni","Balakrishna","KCR","KA Paul"};
	int i,j;
	for(j=1;j<11;j++)
	{	i=j-1;
		strcpy(temp,p[j]);
		while(i>=0 && strcmp(temp,p[i])<0)
		{	strcpy(p[i+1],p[i]);
			i--;
		}
		strcpy(p[i+1],temp);
	}
	for(i=0;i<11;i++)
	{	printf("%s\n",p[i]);
	}
	return 0;
}
