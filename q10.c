#include<stdio.h>
#include<math.h>
int main(){
	int bin,dec=0,i=0,rem;
	printf("Enter binary num");
	scanf("%d",&bin);
	while(bin!=0){
		rem=bin%10;
		dec=dec+rem*pow(2,i);
		bin=bin/10;
		i++;
	}
	printf("decimal value is %d",dec);
}
