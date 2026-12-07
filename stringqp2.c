#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main(){

    char ticket [100];
    scanf("%s",&ticket);
     int valid =1;
    int i,j =strlen(ticket)-1;
    for(i=0;i<j;i++,j--){
 if(ticket[i]!=ticket[j]){
    
        valid=0;
        break;
    }
   
   
   
    }
    
   
        
    
    if (valid==1){
        printf("Its a valid palindrome");
    }else{
        printf("Not a valid palindrome");
    }
    return 0;
}