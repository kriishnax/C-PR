#include<stdio.h>
int main(){
	int num1,num2,choice=1;
	while(choice!=5){
		printf("menu \n1.Add \n2.sub \n3.mult \n4.div \n 5.exit");
		scanf("%d",%choice);
		switch(choice){
			case 1: printf("enter two number");
				scanf("%d%d",&num1,%num2);
                                printf(\n Addition is : %d",num1+num2);
				break;

                        case 2: printf("enter two number");
				scanf("%d%d",&num1,%num2);
                                printf(\n Addition is : %d",num1-num2);
				break;
                       case 3: printf("enter two number");
				scanf("%d%d",&num1,%num2);
                                printf(\n Addition is : %d",num1*num2);
				break;

                      case 4: printf("enter two number");
				scanf("%d%d",&num1,%num2);
                                printf(\n Addition is : %d",num1/num2);
				break;
                      case 5: 	break;
                      default: printf("\nInvalid choice");
		}
	}
}

