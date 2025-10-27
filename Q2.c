//find out sum of first 10 number


#include<stdio.h>

int main(){
	int m,n, sum=0;
	printf("Enter first number:");
	scanf("%d",&m);
	printf("Enter 2nd number:");
	scanf("%d",&n);
	for(int i=m;i<=n;i++){
		sum=sum+i;
	
		
	}
	printf("sum of numbers between  %d & %d is %d",m,n,sum);
}
