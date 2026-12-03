#include<stdio.h>
int main(){
    int data[3][3];
    int r,c;
    for(r=0;r<3;r++){
        for(c=0;c<3;c++){
            scanf("%d",&data[r][c]);
        }
    }
    
    for(r=0;r<3;r++){
        for(c=0;c<3;c++){
            printf("%d ",data[r][c]);
        }printf("\n");
    }
        
    }