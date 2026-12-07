#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main(){

    char username[20];
    scanf("%s",&username);
    int length =strlen(username);
    int valid =1;
    if(!isalpha(username[0])){
        valid=0;
    }
    
    int i;
    for(i=0; i<length;i++){
        if(!isalpha(username[i]) && username[i]!='_'){
            valid =0;

        }
        if(length<6||length>12)
        {valid=0;}
    }
    if (valid==1){
        printf("Its a valid username");
    }else{
        printf("Not a valid username");
    }
    return 0;
}