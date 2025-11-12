#include<stdio.h>
/*int main(){
	int n;
	printf("enter the number:");
	scanf("%d",&n);
	int i=1;
	int sum=0;
	while(i<=n){
		sum=sum+i;
		i++;
	}
	printf("sum of the %d natural numbers is: %d",n,sum);
	return 0;
}*/
int main(){
	int m;
	printf("enter the number:");
	scanf("%d",&m);
	int i=1;
	printf(" natural numbers upto %d are",m);
	while(i<=m){
		printf("%d,",i);
		i++;
	}
	printf("\n");
	return 0;
}	
	
