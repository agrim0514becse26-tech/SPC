#include<stdio.h>
int main(){
    int option,a,b=1000;
    printf("press 1: Deposit\n");
    printf("press 2: Withdraw\n");
    printf("press 3: Check Balance\n");
    printf("choose any option\n");
    scanf("%d",&option);
    printf("\nENTER A VALUE:");
    scanf("%d",&a);
    

    switch(option){
        case 1:

        printf("%d",a+b);
        break;
        case 2:
        printf("%d",b-a);
        break;
        case 3:
        printf("%d",b);
        break;
        default:
        printf("choose valid option");
    }

}