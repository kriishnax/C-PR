//print multiplication table of any inputted number

#include<stdio.h>
int main(){
	int num,mult;
	printf("enter any number to find out its table:");
	scanf("%d",&num);
	for(int i=1;i<=10;i++){
              mult=num*i;
	      printf("%d x %d = %d\n",num,i,mult);
	}
}

