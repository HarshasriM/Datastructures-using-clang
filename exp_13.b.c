//wap to sort list of strings using array of pointers
#include<stdio.h>
#include<string.h>
int main()
{
char *ptr[10]={"harsha","pushpa","deepika","sowjanya","vidhya","susrutha","vigneshwari","bhargavi","ujwala","sravani"};
int i,j;
char *temp,*swap;
for(j=1;j<10;j++)
{	i=j-1;
	temp=ptr[j];
	while(i>=0 && strcmp(temp,ptr[i])<0)
	{	swap=ptr[i];
		ptr[i]=ptr[i+1];
		ptr[i+1]=swap;
		i--;
	}
}
	ptr[i+1]=temp;
	for(i=0;i<10;i++)
	{	printf("%s\n",ptr[i]);
	}
	return 0;
}

	
