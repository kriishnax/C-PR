#include<stdio.h>
int main(){
	int num1,num2,divisor,divident,rem;
	printf("enter 2 numbers to find gcd");
	scanf("%d%d",&num1,&num2);
	if(num1>num2){
		divident=num1;
		divisor=num2;
	}
	else{
		divident=num2;
		divisor=num1;
	}
	while(divisor){
		rem=divident%divisor;
		divident=divisor;
		divisor=rem;
	}
	printf("\nGCD=%d",divident);
}

