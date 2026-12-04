#include<stdio.h>
#include<string.h>
int main(){
    char name[10];
    printf("Enter a Name");
    scanf("%[^\n]",name);
    printf("%s",name);
}