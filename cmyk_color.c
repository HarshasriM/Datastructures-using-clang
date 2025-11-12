#include<stdio.h>
void main()
{	float r,b,g,c,m,y,k,w;
	printf("Enter the values of r,b,g(0-255):");
	scanf("%f%f%f",&r,&b,&g);
	if(r==0 && b==0 && g==0)
	{	c=m=y=0;
		k=1;
	}
	else
	{	int max=r;
		if(max<b)
			max=b;
		if(max<g)
			max=g;
		w=max;
		c=(w-(r/255))/w;
		m=(w-(b/255))/w;
		y=(w-(g/255))/w;
		k=1-(w/255);
	}
	printf("%f,%f,%f,%f",c,m,y,k);
}
		
