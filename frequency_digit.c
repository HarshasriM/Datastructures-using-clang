#include<stdio.h>
int main()
{	int n,k,i;
	printf("Enter the value of no.:");
	scanf("%d",&n);
	k=n;
	int c_1,c_2,c_3,c_4,c_5,c_6,c_7,c_8,c_9,c_0;
	c_1=c_2=c_3=c_4=c_5=c_6=c_7=c_8=c_9=c_0=0;
	while(n>0)
	{	int d=n%10;
		if(d==1)
			 c_1++;
		else if(d==2) 
			 c_2++;
		else if(d==3)
			 c_3++;
		else if(d==4)
			 c_4++;
		else if(d==5)
			 c_5++;
		else if(d==6)
			 c_6++;
		else if(d==7)
			 c_7++;
		else if(d==8)
			 c_8++;
		else if(d==9)
			 c_9++;
		else if(d==0)
			 c_0++;
		n=n/10;
	}
	printf("Frequency of digit 1:%d\n",c_1);
	printf("Frequency of digit 2:%d\n",c_2);
	printf("Frequency of digit 3:%d\n",c_3);
	printf("Frequency of digit 4:%d\n",c_4);
	printf("Frequency of digit 5:%d\n",c_5);
	printf("Frequency of digit 6:%d\n",c_6);
	printf("Frequency of digit 7:%d\n",c_7);
	printf("Frequency of digit 8:%d\n",c_8);
	printf("Frequency of digit 9:%d\n",c_9);
	printf("Frequency of digit 0:%d\n",c_0);
}
	
	
		
