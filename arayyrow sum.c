#include<stdio.h>
int main(){
    int data[3][3]={{1,2,3},{5,7,8},{4,3,9}};
    int r,c;
     
    
    for(r=0;r<3;r++){
       int sum=0;
        for(c=0;c<3;c++){
            sum+=data[r][c];
        }
       printf("%d %d\n",r,sum); 
    }
    return 0;
    }