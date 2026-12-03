#include<stdio.h>
int main(){
    int marks[3] ={11,33,56};
    float percentage [3] ={44.33,55.56,78.45};
    char grades[3] = {'k','d','r'};
    int i;
    for(i=0; i<3 ; i++){
    printf("%c %f %d\n", grades[i],percentage[i],marks[i]);
    }
    return 0;
}
