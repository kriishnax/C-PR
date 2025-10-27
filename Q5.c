//largest among 10

#include<stdio.h>
int main(){
	int num,largest=0;
	for(int i =0;i<=10;i++){
		printf("enter any number:");
		scanf("%d",&num);
		largest = (largest>num)?largest:num;
	}
	printf("\n largest is %d",largest);
}
