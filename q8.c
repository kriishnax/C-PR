//check for amstrong

#include<stdio.h>
int main(){
	int num,rem,sum=0,num1;
	printf("enter any number");
	scanf("%d",&num);
	num1=num;
	while(num!=0){
		rem=num%10;
		sum = sum+(rem*rem*rem);
		num=num/10;
	}
       if(num1==sum){
	       printf("%d is armstrong number",num1);
       }
       else{
	       printf("%d is not armstrong",num1);
       }
}
