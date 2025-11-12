#include<stdio.h>
#include<string.h>
int main()
{	/*char s1[30]="hello",s2[20]="world";
	//this function copies s2 to s1;
	strcpy(s1,s2);
	printf("The copied string :%s",s1);
	strncpy(s2,s1,3);
	printf("The copied string :%s",s2);
	*/
	
	/*char s1[20]="cse",s2[20]="cse branch";
	int i;
	if(strcmp(s1,s2)==0)
		printf("Egual\n");
	else
		printf("Not Equal\n");
	i=strcmp(s1,s2);
	printf("i value %d\n",i);
	if(i>0)
		printf("%s > %s",s1,s2);
	if(i<0)
		printf("%s < %s",s1,s2);
	if(strncmp(s1,s2,3)==0)
		printf("Egual\n");
	else
		printf("Not Equal\n");
	*/
	
	char s1[30]="hello",s2[20]="world";
	strcat(s1,s2);
	//output-helloworld
	printf("Concatenated string:%s\n",s1);
	strncat(s1,s2,3);
	printf("Concatenated string:%s\n",s1);
	
	
	
		
				
	return 0;
}
	
