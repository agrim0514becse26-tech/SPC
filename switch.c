#include<stdio.h>
int main(){
    int option,a,b;
    printf("press 1: add\n");
    printf("press 2: subtract\n");
    printf("press 3: multiply\n");
    printf("press 4: divide\n");
    printf("\nENTER A VALUE:");
    scanf("%d",&a);
     printf("\nENTER B VALUE :");
    scanf("%d",&b);
    printf("choose any option\n");
    scanf("%d",&option);

    switch(option){
        case 1:

        printf("%d",a+b);
        break;
        case 2:
        printf("%d",a-b);
        break;
        case 3:
        printf("%d",a/b);
        break;
        case 4:
        printf("%d",a-b);
        break;
    }

}