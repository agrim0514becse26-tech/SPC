#include<stdio.h>
int main(){
int age , id;
printf("Enter your age : ");
scanf("%d",&age);
printf("enter your id 1 for yes 0 for no");
scanf("%d",&id);
char *result = (age>=18 && id==1) ? "eligible for driving" : "not eligible for driving";
printf("%s",result);
    
    return 0;
}