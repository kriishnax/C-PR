// decimal to binary

#include<stdio.h>
#include<math.h>
int main(){
	int n,rem,bin=0,i=0;
	printf("enter the number:");
	scanf("%d",&n);
	while(n!=0){
		rem=n%2;
		bin=bin+rem*pow(10,i);
		n=n/2;
		i++;
	}
	printf("Binary:%d",bin);
	
}

