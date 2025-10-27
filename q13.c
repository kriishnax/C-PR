//sum of series


#include<stdio.h>
int main(){
	int fact=1,n;
	float sum=0;
	printf("Enter the n term");
	scanf("%d",&n);

	for(int i=1;i<=n;i++){
		fact=fact*i;
		sum=sum+(float)1/fact;
	}
	printf("sum of series if %f",sum);
}
