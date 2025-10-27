// check for plaindrome

#include<stdio.h>
int main(){
	int num,num1,rev=0,rem;
	printf("Enter the number:");
	scanf("%d",&num);
	num1=num;
	while(num!=0){
		rem=num%10;
		rev=(rev*10)+rem;
		num =num/10;
	}
	if(rev==num1){
		printf("It is plaindrome");
	}
	else{
		printf("it is not a plaindome");
	}
}
