#include<stdio.h>
int main(){
    int marks[5] ={11,33,56,4,7};
    int i;
    int max = marks[0];
    for(i=0; i<5 ;i++){
        if(max<marks[i]){
            max = marks[i];
        }
        
    }